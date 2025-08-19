các bước cài đặt môi trường của c++ trên vs code

b1: cài đặt file exe trên nền msys2
# https://www.msys2.org/
<!-- khi càu đặt cứ next hết  -->

b2: sau khi cài đặt xong sẽ có 1 cửa sổ terminal nhảy lên thì gõ cú pháp
# pacman -Syu

# pacman -S --needed base-devel mingw-w64-ucrt-x86_64-toolchain
trường hợp máy trắng hoặc lỗi mổi trường... cứ cài hết các công cụ( bình thường chỉ cài 10 11 13)

khi lên bất kỳ câu hỏi yes no nào thì auto yes

b3: cần trỏ cấu hình môi trường path env trên máy tính cá nhân
trỏ cấu hình môi trường theo đường dẫn sau:
# C:\msys64\ucrt64\bin và nhớ có dấu \ ở cuối cùng C:\msys64\ucrt64\bin\

b4: mở 1 giao diện cmd hoặc terminal hoặc powercell để chạy thử phiên bản đã đc cài đặt chưa
# g++ --version

b5: vô extention của vs code
# C/C++ Extension Pack

b6: sau khi code xong muốn chạy chạy thì: 
# g++ <tên file muốn chạy> -o <tự đặt tên file>
sau khi tạo xong file exe thì gõ tiếp cú pháp 
# .\<gõ tên file tự đặt vừa rồi>.exe
