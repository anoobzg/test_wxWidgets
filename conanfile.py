from conan import ConanFile
from conan.tools.cmake import CMakeDeps, CMakeToolchain

class TestWxWidgets(ConanFile):
    settings = "os", "build_type"

    def requirements(self):
        self.requires("boost/1.83.0")
        self.requires("wxwidgets/3.2.4")

    def generate(self):
        tc = CMakeToolchain(self)
        tc.user_presets_path = False
        tc.generate()
        cd = CMakeDeps(self)
        cd.generate()
