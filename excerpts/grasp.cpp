// ROS 课程报告节选，各段来自不同处理阶段，省略节点初始化与部分上下文。
// 桌面分割
seg.setDistanceThreshold(0.05);
seg.segment(*inliers, *coefficients);

// 桌面上方的目标聚类
ec.setClusterTolerance(0.02);
ec.setMinClusterSize(100);
ec.setMaxClusterSize(20000);

// 抓取决策
void ObjCoordCB(const std_msgs::String::ConstPtr& msg) {
    if (!bGrabbing) {
        float x, y, z;
        sscanf(msg->data.c_str(), "%f %f %f", &x, &y, &z);
        z -= 0.15;  // Z轴补偿
        std_msgs::String grab_msg;
        grab_msg.data = std::to_string(x) + " " +
                        std::to_string(y) + " " +
                        std::to_string(z);
        grab_action_pub.publish(grab_msg);
        std_msgs::String stop_msg;
        stop_msg.data = "object_detect_stop";
        behaviors_pub.publish(stop_msg);
        bGrabbing = true;
    }
}
