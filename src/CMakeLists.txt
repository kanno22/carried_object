set(OBJECT_HEADERS
	"carried_object.h"
	"object_link.h"
	"log.h"
	)
set(OBJECT_SOURCES
	"carried_object.cpp"
	"object_link.cpp"
	"log.cpp"
	)

choreonoid_add_library(object_lib STATIC ${OBJECT_HEADERS} ${OBJECT_SOURCES})

# CasADiライブラリのパスを直接指定
set(CASADI_LIB_DIR "/home/kanno/casadi/build/lib")
set(CASADI_INCLUDE_DIR "/home/kanno/casadi") # ここを修正

# object_libのインクルードディレクトリとリンクライブラリを設定
target_include_directories(object_lib PRIVATE ${CASADI_INCLUDE_DIR})
#target_include_directories(object_lib PUBLIC ${CASADI_INCLUDE_DIR})
target_link_libraries(object_lib PUBLIC CnoidBody ${CASADI_LIB_DIR}/libcasadi.so)