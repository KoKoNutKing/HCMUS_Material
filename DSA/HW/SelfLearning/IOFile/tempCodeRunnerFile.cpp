    fin.getline(line, 256);
    char * tok = strtok(line, " ");
    while (tok != nullptr) {
        n++;
        tok = strtok(nullptr, " ");
    }
    std::cout << n;
    fin.seekg(0, std::ios::beg);