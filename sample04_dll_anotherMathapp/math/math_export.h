#pragma once

// ������ڱ��� math �Ȿ�������� MATH_EXPORT Ϊ����
// �����ʹ�� math �⣬���� MATH_EXPORT Ϊ����
// ��̬��ʱ��MATH_EXPORT Ϊ��


#ifdef MATH_BUILD_SHARED
	#ifdef mathdll_EXPORTS // CMake �Զ�����ĺ�
		#define MATH_EXPORT __declspec(dllexport)
	#else
		#define MATH_EXPORT __declspec(dllimport)
	#endif
#else
	#define MATH_EXPORT
#endif

