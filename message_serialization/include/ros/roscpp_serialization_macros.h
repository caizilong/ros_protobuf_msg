/*********************************************************************
*
* Software License Agreement (BSD License)
*
*  Copyright (c) 2009, Willow Garage, Inc.
*  All rights reserved.
*
*  Redistribution and use in source and binary forms, with or without
*  modification, are permitted provided that the following conditions
*  are met:
*
*   * Redistributions of source code must retain the above copyright
*     notice, this list of conditions and the following disclaimer.
*   * Redistributions in binary form must reproduce the above
*     copyright notice, this list of conditions and the following
*     disclaimer in the documentation and/or other materials provided
*     with the distribution.
*   * Neither the name of the Willow Garage nor the names of its
*     contributors may be used to endorse or promote products derived
*     from this software without specific prior written permission.
*
*  THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
*  "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
*  LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS
*  FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE
*  COPYRIGHT OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT,
*  INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING,
*  BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES;
*  LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
*  CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
*  LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN
*  ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
*  POSSIBILITY OF SUCH DAMAGE.
*
*********************************************************************/
/*
 * Cross platform macros.
 *
 */
#ifndef ROSCPP_SERIALIZATION_MACROS_HPP_
#define ROSCPP_SERIALIZATION_MACROS_HPP_

#include <ros/macros.h>

#ifdef ROS_BUILD_SHARED_LIBS  // 如果编译动态库
  #ifdef roscpp_serialization_EXPORTS  // 如果正在编译这个库（不是使用它）
    #define ROSCPP_SERIALIZATION_DECL ROS_HELPER_EXPORT  // 导出符号
  #else  // 如果在其他项目中使用这个库
    #define ROSCPP_SERIALIZATION_DECL ROS_HELPER_IMPORT  // 导入符号
  #endif
#else  // 如果编译静态库
  #define ROSCPP_SERIALIZATION_DECL  // 不需要导出/导入声明
#endif

#endif /* ROSCPP_SERIALIZATION_MACROS_HPP_ */
