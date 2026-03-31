#pragma once

#include <iostream>
#include <filesystem>
#include <chrono>
#include <iomanip>
#include<fstream>
#include"object_link.h"
#include<math.h>

#define FILE_NAME_LINK "log_link.csv"


class DataLog
{
    public:
        std::ofstream mylog_link;

        std::filesystem::path log_dir;
        std::filesystem::path new_dir_path ;

        void Init_log_link();

        void logging_link(double t,ObjectLink &link);

        void create_dir();

};