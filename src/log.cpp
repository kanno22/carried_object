#include"log.h"

void DataLog::Init_log_link()
{
    mylog_link.open(new_dir_path/FILE_NAME_LINK,std::ios::trunc);//上書きモード

    mylog_link<<"time\t"<<"object_x\t"<<"object_y\t"<<"object_z\t"<<"object_dx\t"<<"object_dy\t"<<"object_dz\t"<<"object_ddx\t"<<"object_ddy\t"<<"object_ddz\t"<<"object_R_0_0\t"<<"object_R_0_1\t"<<"object_R_0_2\t"<<"object_R_1_0\t"<<"object_R_1_1\t"<<"object_R_1_2\t"<<"object_R_2_0\t"<<"object_R_2_1\t"<<"object_R_2_2\t"<<std::endl;

}

//////

void DataLog::logging_link(double t,ObjectLink &link)
{
    mylog_link<<t<<"\t"<<link.p_s(0)<<"\t"<<link.p_s(1)<<"\t"<<link.p_s(2)<<"\t"<<link.dp_s(0)<<"\t"<<link.dp_s(1)<<"\t"<<link.dp_s(2)<<"\t"<<link.ddp_s(0)<<"\t"<<link.ddp_s(1)<<"\t"<<link.ddp_s(2)<<"\t"<<link.R_s(0,0)<<"\t"<<link.R_s(0,1)<<"\t"<<link.R_s(0,2)<<"\t"<<link.R_s(1,0)<<"\t"<<link.R_s(1,1)<<"\t"<<link.R_s(1,2)<<"\t"<<link.R_s(2,0)<<"\t"<<link.R_s(2,1)<<"\t"<<link.R_s(2,2)<<"\t"<<std::endl;
}

void DataLog::create_dir()
{
    log_dir = "../../ext/carried_object/log";
    
    // 現在時刻を取得
    auto now = std::chrono::system_clock::now();
    
    // タイムスタンプをフォーマット
    std::time_t now_c = std::chrono::system_clock::to_time_t(now);
    std::tm *tm_struct = std::localtime(&now_c);
    
    std::stringstream ss;
    ss << std::put_time(tm_struct, "%Y-%m-%d_%H-%M-%S");
    
    // 新しいディレクトリパスを作成
    new_dir_path = log_dir / ss.str();
    
    if(!std::filesystem::exists(new_dir_path))
    {
        std::filesystem::create_directories(new_dir_path);// ディレクトリを作成
        std::cout << "Successfully created directory: " << new_dir_path << std::endl;
    }
    else
    {
        std::cout<<"Error creating directory"<<std::endl;
    }
}
