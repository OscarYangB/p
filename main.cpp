#include <string>

int main(int argc, char* argv[]) {
	if (argc < 2) {
		return 1;
	}

	std::string command = "py ";
	command.append(argv[1]);
	command.append(".py");
	system(command.c_str());
	return 0;
}
