// - Xây dựng trò chơi nhập vai và chiến đấu theo lượt ( TEXT - Base ) trên màn hình console. 
// - Người chơi điều khiển hiệp sĩ thu thập trang bị, chiến đấu với quái vật và khám phá hầm ngục 
// - Lưu trạng thái nhân vật ra file ( FILE I/O ) để có thể chơi tiếp ở lần sau 

// Kiến thức áp dụng 
// - OOP
// - FILE I/O 
// - random stl 
// - kiến thức c++ ( for loop, biến, kiểu dữ liệu )

// Yêu cầu dữ liệu 
// - Khai báo lớp NHANVAT gồm các thuộc tính tối thiểu 
// + ten(string) : tên nhân vật 
// + capDo(int): cấp độ nhân vật 
// + hp, maxHP(int) : máu hiện tại và máu tối đa ( mặc định là 100/100)
// + satthuong(int): sức tấn công cơ bản ( mặc định : 15 )
// + vang(int): vàng sở hữu (mặc định là 0 )
// + binhmau(int) : số lượng bình máu đang có ( mặc định 2 )
// + x,y(int) : Tọa độ hàng và cột hiện tại của nhân vật 

// PHƯƠNG THỨC ( tự định nghĩa )

// - Khai báo lớp QUAIVAT
// + ten(stirng): tên quái 
// + hp(int) : máu quái 
// + satthuong(int): sát thương của quái ( mặc định ( random theo loại quái ))
// etc.... 
// PHƯƠNG THỨC ( tự định nghĩa )

// - Khai báo lớp HAMNGUC
// + bando[10][15] ( char): mảng 2 chiều lưu cấu trúc mê cung 
// + nguoichoi(NHANVAT): đối tượng hiệp sĩ , phiêu lưu 

// PHƯƠNG THỨC ( tự định nghĩa )

// Các chức năng chính : 
// 1. Đi săn quái ( chiến đấu theo lượt )
// + Hệ thống sẽ tạo ngẫu nhiên một quái ( slime, abc.., xyz,...) ( chỉ số quái ngẫu nhiên , có thể xem được )
// + Người chơi chọn hành động [1]. Tấn công , [2]. Sử dụng item, [3]. Bỏ chạy ( tỉ lệ % thành công )
// + Sau lượt người chơi, nếu quái chưa chết, quái đánh trả. Người chơi hành động -> Quái hành động ( có tỉ lệ % hụt )
// + Kết quả : thắng thì sẽ được vàng, exp ( nâng cấp ), cộng chỉ số nhân vật ( theo từng quái )

// 2. Di chuyển trong mê cung 
// - mặc định độ dài mê cung 

// + Người chơi chọn hướng di chuyển ( lên , xuống , trái , phải ), mỗi lần sẽ + số mét ( độ dài của mê cung vào mỗi lần di chuyển )
// + Cơ chế điều khiển : WSAD 

// 3. Lưu và tải file ( FILE I/O )
// + Khi bắt đầu game, người chơi được chọn [1]. Chơi mới , [2]: Chơi tiếp ( Load game )
// + Lưu game ( SAVEGAME.txt ): Lưu toàn bộ thuộc tính của NHANVAT, lưu vị trí của nhân vật 
// + Tải game : Đọc dữ liệu từ SAVEGAME.txt để khôi phục đúng trạng thái nhân vật và vị trí 

// Tổng kết : Sau khi hoàn thành -> Up code lên Github 
// Github : là nơi lưu trữ mã nguồn ( code ) bằng cách tạo các repository