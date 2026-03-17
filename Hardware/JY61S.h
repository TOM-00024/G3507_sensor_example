/*
 * 立创开发板软硬件资料与相关扩展板软硬件资料官网全部开源
 * 开发板官网：www.lckfb.com
 * 文档网站：wiki.lckfb.com
 * 技术支持常驻论坛，任何技术问题欢迎随时交流学习
 * 嘉立创社区问答：https://www.jlc-bbs.com/lckfb
 * 关注bilibili账号：【立创开发板】，掌握我们的最新动态！
 * 不靠卖板赚钱，以培养中国工程师为己任
 */
#ifndef	__jy61s_H__
#define __jy61s_H__

#include "board.h"

// 调试开关
#define GYRO_DEBUG	0

// 定义一个结构体来存储
typedef struct {
    float x;
    float y;
    float z;
} Gyro_Struct;

// 模块地址
#define	IIC_ADDR		0x50
// 航向角地址
#define YAW_REG_ADDR	0x3F
// 寄存器解锁
#define UN_REG			0x69
// 保存寄存器
#define SAVE_REG		0x00
// 角度参考寄存器
#define ANGLE_REFER_REG	0x01

//SDA输入模式
#define SDA_IN()   {  DL_GPIO_initDigitalInput(JY61S_SDA_IOMUX); }
//SDA输出模式
#define SDA_OUT()  {  DL_GPIO_initDigitalOutput(JY61S_SDA_IOMUX); \
                      DL_GPIO_enableOutput(GPIOA, DL_GPIO_PIN_0); \
                   }

#define SCL(BIT)  ( BIT ? DL_GPIO_setPins(GPIOA,DL_GPIO_PIN_1) : DL_GPIO_clearPins(GPIOA,DL_GPIO_PIN_1) )
#define SDA(BIT)  ( BIT ? DL_GPIO_setPins(GPIOA,DL_GPIO_PIN_0) : DL_GPIO_clearPins(GPIOA,DL_GPIO_PIN_0) )
#define SDA_GET() ( ( DL_GPIO_readPins( GPIOA, DL_GPIO_PIN_0 ) & DL_GPIO_PIN_0 ) ? 1 : 0 )

void jy61pInit(void);
uint8_t readDataJy61p(uint8_t dev, uint8_t reg, uint8_t *data, uint32_t length);
uint8_t writeDataJy61p(uint8_t dev, uint8_t reg, uint8_t* data, uint32_t length);
Gyro_Struct *get_angle(void);

#endif