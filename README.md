# XIAO番茄工作法定时器

![项目状态](https://img.shields.io/badge/状态-开发中-yellow)
![硬件平台](https://img.shields.io/badge/硬件-XIAO%20SAMD21-blue)
![许可证](https://img.shields.io/badge/许可证-MIT-green)

基于Seeed Studio XIAO SAMD21的智能番茄工作法定时器，帮助您保持工作专注。

## 🎯 功能特性

- ✅ **智能计时**: 5-120分钟可调工作时间
- ✅ **多状态指示**: LED矩阵 + RGB LED视觉反馈  
- ✅ **灵活控制**: 单击/双击/长按多种操作
- ✅ **专注提醒**: 声音+灯光提醒休息时间

## 🛠️ 硬件要求

| 组件 | 规格 | 数量 |
|------|------|------|
| 主控 | Seeed Studio XIAO SAMD21 | 1 |
| 显示屏 | MAX7219 8x8点阵屏 | 8 |
| RGB LED | Grove Chainable RGB LED | 1 |
| 扬声器 | 无源蜂鸣器 | 1 |
| 按键 |  tactile开关 | 1 |

## 🚀 快速开始

1. **硬件连接**
   ```bash
   # 详见 docs/hardware-setup.md
2. **软件安装**

bash
git clone https://github.com/your-username/tomato-timer-xiao.git
# 用Arduino IDE打开 src/tomato-timer.ino
上传运行

选择开发板: Seeed XIAO SAMD21

上传代码

查看串口输出(115200波特率)
项目结构

tomato-timer-xiao/
├── src/           # 源代码
├── docs/          # 文档
├── hardware/      # 硬件设计
├── tests/         # 测试代码
└── releases/      # 稳定版本

🔧 开发理念
本项目遵循"迭代进化"开发理念：

🎯 速度优于完美: 快速原型，持续改进

🔄 失败是燃料: 从问题中学习进化

🤝 交互验证: 可运行优于完美设计


📝 版本历史
版本	状态	主要特性
v1.0	✅ 稳定	基础计时功能
v1.1	🚧 开发	高级功能扩展

🤝 参与贡献
欢迎提交Issue和Pull Request！

📄 许可证
MIT License - 详见 LICENSE 文件


### 6. **分支策略**

```bash
# 主要分支
main        # 稳定版本
develop     # 开发集成分支

# 功能分支
feature/display-enhancement
feature/speaker-noise-fix
bugfix/button-double-click

# 发布分支  
release/v1.1.0

7. 提交信息规范
git commit -m "feat: 添加双击时间切换功能"
git commit -m "fix: 解决扬声器持续噪声问题"
git commit -m "docs: 更新硬件连接指南"
git commit -m "refactor: 模块化显示代码"

8. Issue模板

创建 .github/ISSUE_TEMPLATE/bug_report.md
---
name: Bug报告
about: 报告项目中的问题
title: '[BUG] '
labels: bug
---

## 问题描述
清晰描述遇到的问题

## 重现步骤
1. 
2. 
3. 

## 预期行为
应该发生什么

## 实际行为
实际发生了什么

## 环境信息
- 硬件版本: 
- 代码版本: 
- 其他模块: 

## 附加信息
日志、截图等
