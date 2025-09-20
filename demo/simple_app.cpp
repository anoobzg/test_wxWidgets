#include <wx/wx.h>

class SimpleApp : public wxApp
{
public:
    virtual bool OnInit();
};

class SimpleFrame : public wxFrame
{
public:
    SimpleFrame();

private:
    void OnButtonClick(wxCommandEvent& event);
    
    wxButton* m_button;
    wxTextCtrl* m_textCtrl;
    
    wxDECLARE_EVENT_TABLE();
};

wxBEGIN_EVENT_TABLE(SimpleFrame, wxFrame)
    EVT_BUTTON(wxID_OK, SimpleFrame::OnButtonClick)
wxEND_EVENT_TABLE()

wxIMPLEMENT_APP(SimpleApp);

bool SimpleApp::OnInit()
{
    SimpleFrame* frame = new SimpleFrame();
    frame->Show(true);
    return true;
}

SimpleFrame::SimpleFrame()
    : wxFrame(NULL, wxID_ANY, "Simple wxWidgets App", wxDefaultPosition, wxSize(400, 300))
{
    wxPanel* panel = new wxPanel(this, wxID_ANY);
    
    // Create a vertical sizer
    wxBoxSizer* sizer = new wxBoxSizer(wxVERTICAL);
    
    // Add a text control
    m_textCtrl = new wxTextCtrl(panel, wxID_ANY, "Hello, wxWidgets!", 
                                wxDefaultPosition, wxDefaultSize, wxTE_CENTRE);
    sizer->Add(m_textCtrl, 0, wxEXPAND | wxALL, 10);
    
    // Add a button
    m_button = new wxButton(panel, wxID_OK, "Click Me!");
    sizer->Add(m_button, 0, wxALIGN_CENTER | wxALL, 10);
    
    // Add some static text
    wxStaticText* staticText = new wxStaticText(panel, wxID_ANY, 
                                                "This is a simple wxWidgets application");
    sizer->Add(staticText, 0, wxALIGN_CENTER | wxALL, 10);
    
    panel->SetSizer(sizer);
    
    // Create status bar
    CreateStatusBar();
    SetStatusText("Ready");
    
    // Center the frame
    Centre();
}

void SimpleFrame::OnButtonClick(wxCommandEvent& event)
{
    wxString text = m_textCtrl->GetValue();
    wxMessageBox("You entered: " + text, "Button Clicked", wxOK | wxICON_INFORMATION);
    SetStatusText("Button was clicked!");
}
