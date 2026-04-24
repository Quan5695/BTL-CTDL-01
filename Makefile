CXX = g++
CXXFLAGS = -std=c++11 -Wall
TARGET = quan_ly_kham_benh
SOURCES = main.cpp DanhSachLienKet.cpp BenhNhan.cpp PhieuKham.cpp

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCES)

clean:
	rm -f $(TARGET)

run: $(TARGET)
	./$(TARGET)

.PHONY: clean run