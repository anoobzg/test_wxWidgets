#include <wx/wx.h>

class HelloApp : public wxApp
{
public:
    virtual bool OnInit();
};

class HelloFrame : public wxFrame
{
public:
    HelloFrame(const wxString& title, const wxPoint& pos, const wxSize& size);

private:
    void OnHello(wxCommandEvent& event);
    void OnExit(wxCommandEvent& event);
    void OnAbout(wxCommandEvent& event);
    void OnClose(wxCloseEvent& event);

    wxDECLARE_EVENT_TABLE();
};

enum
{
    ID_Hello = 1
};

wxBEGIN_EVENT_TABLE(HelloFrame, wxFrame)
    EVT_MENU(ID_Hello,   HelloFrame::OnHello)
    EVT_MENU(wxID_EXIT,  HelloFrame::OnExit)
    EVT_MENU(wxID_ABOUT, HelloFrame::OnAbout)
    EVT_CLOSE(HelloFrame::OnClose)
wxEND_EVENT_TABLE()

wxIMPLEMENT_APP(HelloApp);

bool HelloApp::OnInit()
{
    HelloFrame *frame = new HelloFrame("Hello World", wxPoint(50, 50), wxSize(450, 340));
    frame->Show(true);
    return true;
}

HelloFrame::HelloFrame(const wxString& title, const wxPoint& pos, const wxSize& size)
        : wxFrame(NULL, wxID_ANY, title, pos, size)
{
    wxMenu *menuFile = new wxMenu;
    menuFile->Append(ID_Hello, "&Hello...\tCtrl-H",
                     "Help string shown in status bar for this menu item");
    menuFile->AppendSeparator();
    menuFile->Append(wxID_EXIT);

    wxMenu *menuHelp = new wxMenu;
    menuHelp->Append(wxID_ABOUT);

    wxMenuBar *menuBar = new wxMenuBar;
    menuBar->Append(menuFile, "&File");
    menuBar->Append(menuHelp, "&Help");

    SetMenuBar(menuBar);

    CreateStatusBar();
    SetStatusText("Welcome to wxWidgets!");
}

void HelloFrame::OnExit(wxCommandEvent& event)
{
    Close(true);
}

void HelloFrame::OnAbout(wxCommandEvent& event)
{
    wxMessageBox("This is a wxWidgets' Hello world sample",
                 "About Hello World", wxOK | wxICON_INFORMATION);
}

void HelloFrame::OnHello(wxCommandEvent& event)
{
    wxLogMessage("Hello world from wxWidgets!");
}

void HelloFrame::OnClose(wxCloseEvent& event)
{
    Destroy();
}
