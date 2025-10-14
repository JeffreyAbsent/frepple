# CMake generated Testfile for 
# Source directory: /workspaces/frePPLe
# Build directory: /workspaces/frePPLe
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(engine "/workspaces/frePPLe/venv/bin" "/workspaces/frePPLe/test/runtest.py")
set_tests_properties(engine PROPERTIES  _BACKTRACE_TRIPLES "/workspaces/frePPLe/CMakeLists.txt;260;add_test;/workspaces/frePPLe/CMakeLists.txt;0;")
subdirs("bin")
subdirs("src")
subdirs("doc")
subdirs("contrib/docker")
subdirs("contrib/linux")
