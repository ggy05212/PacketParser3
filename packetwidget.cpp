#include "packetwidget.h"
#include "ui_packetwidget.h"
#include <QTableWidgetItem>

PacketWidget::PacketWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::PacketWidget) {
    ui->setupUi(this);

    // 初始化表格（与之前的表格结构一致）
    ui->tableWidget->setColumnCount(6);
    ui->tableWidget->setHorizontalHeaderLabels(
        {"序号", "时间戳", "源地址", "目的地址", "协议", "信息"});
    ui->tableWidget->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
}

PacketWidget::~PacketWidget() {
    delete ui;
}

void PacketWidget::clear() {
    ui->tableWidget->setRowCount(0); // 清空表格
}

void PacketWidget::appendPacket(const PacketInfo &data) {
    // 添加数据包到表格
    int row = ui->tableWidget->rowCount();
    ui->tableWidget->insertRow(row);
    ui->tableWidget->setItem(row, 0, new QTableWidgetItem(QString::number(data.index)));
    ui->tableWidget->setItem(row, 1, new QTableWidgetItem(data.timestamp));
    ui->tableWidget->setItem(row, 2, new QTableWidgetItem(data.srcIp.isEmpty() ? data.srcMac : data.srcIp));
    ui->tableWidget->setItem(row, 3, new QTableWidgetItem(data.dstIp.isEmpty() ? data.dstMac : data.dstIp));
    ui->tableWidget->setItem(row, 4, new QTableWidgetItem(data.protocol));
    ui->tableWidget->setItem(row, 5, new QTableWidgetItem(data.info));
}
