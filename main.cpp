
#include <iostream>
#include <string>

int main() {

    std::cout << "Test Terminal V1.3\n";

    std::string Directory = "";

    while (true) {

        std::cout << "C:/Vali/Home" << Directory << ":> ";

        std::string Input;
        std::getline(std::cin, Input);

        if (Input == "help") {

            std::cout << "  cd | so you can go into Different File Directories\n";
            std::cout << "  ls | Shows you available files and Directories\n";
            std::cout << "nano | lets you edit that Files\n";
            std::cout << "sudo | Runs the Commands with Administrative/Super User Permission\n";

        }

        else if (Input == "cd Desktop") {

            Directory = "/Desktop";

        }

        else if (Input.substr(0, 5) == "echo ") {
            std::cout << Input.substr(5) << "\n";
        }

        else if (Input == "ls") {
            if (Directory == "/Desktop") {
                std::cout << "Projects\n";
                std::cout << "School\n";
                std::cout << "VeryCoolProgram.exe\n";
                std::cout << "VeryCoolScript.cpp\n";
                
            }
        
        

            else {
                std::cout << "Desktop\n";
            }
        }
        
        else if (Input == "nano VeryCoolScript.cpp") {
                    if (Directory == "/Desktop") {
                        std::cout << "#include <iostream>\n";
                        std::cout << "#include <string>\n";
                        std::cout << "\n";
                        std::cout << "int main() {\n";
                        std::cout << "\n";
                        std::cout << "    std::cout << \"Test Terminal V1.0\\n\";\n";
                        std::cout << "\n";
                        std::cout << "    std::string Directory = \"\";\n";
                        std::cout << "\n";
                        std::cout << "    while (true) {\n";
                        std::cout << "\n";
                        std::cout << "        std::cout << \"C:/Vali/Home\" << Directory << \":> \";\n";
                        std::cout << "\n";
                        std::cout << "        std::string Input;\n";
                        std::cout << "        std::getline(std::cin, Input);\n";
                        std::cout << "\n";
                        std::cout << "        if (Input == \"help\") {\n";
                        std::cout << "\n";
                        std::cout << "            std::cout << \"  cd | so you can go into Different File Directories\\n\";\n";
                        std::cout << "            std::cout << \" dir | Shows you available files and Directories\\n\";\n";
                        std::cout << "            std::cout << \"nano | lets you edit that Files\\n\";\n";
                        std::cout << "            std::cout << \"sudo | Runs the Commands with Administrative/Super User Permission\\n\";\n";
                        std::cout << "\n";
                        std::cout << "        }\n";
                        std::cout << "\n";
                        std::cout << "        else if (Input == \"cd Desktop\") {\n";
                        std::cout << "\n";
                        std::cout << "            Directory = \"/Desktop\";\n";
                        std::cout << "\n";
                        std::cout << "        }\n";
                        std::cout << "\n";
                        std::cout << "        else if (Input == \"dir\") {\n";
                        std::cout << "            if (Directory == \"/Desktop\") {\n";
                        std::cout << "                std::cout << \"Projects\\n\";\n";
                        std::cout << "                std::cout << \"School\\n\";\n";
                        std::cout << "                std::cout << \"VeryCoolProgram.exe\\n\";\n";
                        std::cout << "                std::cout << \"VeryCoolScript.cpp\\n\";\n";
                        std::cout << "            }\n";
                        std::cout << "\n";
                        std::cout << "            else {\n";
                        std::cout << "                std::cout << \"Desktop\\n\";\n";
                        std::cout << "            }\n";
                        std::cout << "        }\n";
                        std::cout << "\n";
                        std::cout << "        else if (Input == \"nano VeryCoolScript.cpp\") {\n";
                        std::cout << "            if (Directory == \"/Desktop\") {\n";
                        std::cout << "                std::cout << \"CHANGE \\n\";\n";
                        std::cout << "            }\n";
                        std::cout << "        }\n";
                        std::cout << "\n";
                        std::cout << "        else {\n";
                        std::cout << "            std::cout << \"Command not found \" << Input << \".\\n\";\n";
                        std::cout << "            std::cout << \"Use Help to see a list of available Commands\\n\";\n";
                        std::cout << "        }\n";
                        std::cout << "    }\n";
                        std::cout << "}\n";
                    }
        }
        
        else if (Input == "cd ..") {
            Directory = "";
        }

        else if (Input == "cd -h") {
            std::cout << "Use cd \"Directory\" to use the Terminal in this Specific Directory.\n";
            std::cout << "Use cd .. to go back to the Home Directory.\n";
        }

        else if (Input == "ls -h") {
            std::cout << "Ls shows you the files in your current Directory.\n";
            std::cout << "More features are coming soon...\n";
        }
        
        else if (Input == "nano -h") {
            std::cout << "Use nano \"File Name\" to show the File Contents.\n";
            std::cout << "Features Like Editing the Files Content and more are coming soon!\n";
        }

        else {

            std::cout << "Command not found " << Input << ".\n";
            std::cout << "Use Help to see a list of available Commands\n";

        }
    }
}
