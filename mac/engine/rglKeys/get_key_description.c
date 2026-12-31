// rglKeys::get_key_description(int)  macOS 0x1009851ba

undefined8 FUN_1009851ba(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  char *pcVar1;
  
  FUN_100ab16ee(param_1,"unknown");
  switch(param_3) {
  case 1:
    pcVar1 = "Esc";
    break;
  case 2:
    pcVar1 = "1";
    break;
  case 3:
    pcVar1 = "2";
    break;
  case 4:
    pcVar1 = "3";
    break;
  case 5:
    pcVar1 = "4";
    break;
  case 6:
    pcVar1 = "5";
    break;
  case 7:
    pcVar1 = "6";
    break;
  case 8:
    pcVar1 = "7";
    break;
  case 9:
    pcVar1 = "8";
    break;
  case 10:
    pcVar1 = "9";
    break;
  case 0xb:
    pcVar1 = "0";
    break;
  case 0xc:
    pcVar1 = "-";
    break;
  case 0xd:
    pcVar1 = "=";
    break;
  case 0xe:
    pcVar1 = "Back Space";
    break;
  case 0xf:
    pcVar1 = "Tab";
    break;
  case 0x10:
    pcVar1 = "Q";
    break;
  case 0x11:
    pcVar1 = "W";
    break;
  case 0x12:
    pcVar1 = "E";
    break;
  case 0x13:
    pcVar1 = "R";
    break;
  case 0x14:
    pcVar1 = "T";
    break;
  case 0x15:
    pcVar1 = "Y";
    break;
  case 0x16:
    pcVar1 = "U";
    break;
  case 0x17:
    pcVar1 = "I";
    break;
  case 0x18:
    pcVar1 = "O";
    break;
  case 0x19:
    pcVar1 = "P";
    break;
  case 0x1a:
    pcVar1 = "[";
    break;
  case 0x1b:
    pcVar1 = "]";
    break;
  case 0x1c:
    pcVar1 = "Enter";
    break;
  case 0x1d:
    pcVar1 = "Ctrl (left)";
    break;
  case 0x1e:
    pcVar1 = "A";
    break;
  case 0x1f:
    pcVar1 = "S";
    break;
  case 0x20:
    pcVar1 = "D";
    break;
  case 0x21:
    pcVar1 = "F";
    break;
  case 0x22:
    pcVar1 = "G";
    break;
  case 0x23:
    pcVar1 = "H";
    break;
  case 0x24:
    pcVar1 = "J";
    break;
  case 0x25:
    pcVar1 = "K";
    break;
  case 0x26:
    pcVar1 = "L";
    break;
  case 0x27:
    pcVar1 = ";";
    break;
  case 0x28:
    pcVar1 = "\'";
    break;
  case 0x29:
    pcVar1 = "~";
    break;
  case 0x2a:
    pcVar1 = "Shift (left)";
    break;
  case 0x2b:
    pcVar1 = "\\";
    break;
  case 0x2c:
    pcVar1 = "Z";
    break;
  case 0x2d:
    pcVar1 = "X";
    break;
  case 0x2e:
    pcVar1 = "C";
    break;
  case 0x2f:
    pcVar1 = "V";
    break;
  case 0x30:
    pcVar1 = "B";
    break;
  case 0x31:
    pcVar1 = "N";
    break;
  case 0x32:
    pcVar1 = "M";
    break;
  case 0x33:
    pcVar1 = ",";
    break;
  case 0x34:
    pcVar1 = ".";
    break;
  case 0x35:
    pcVar1 = "/";
    break;
  case 0x36:
    pcVar1 = "Shift (right)";
    break;
  case 0x37:
    pcVar1 = "Numpad *";
    break;
  case 0x38:
    pcVar1 = "Alt (left)";
    break;
  case 0x39:
    pcVar1 = "Space";
    break;
  case 0x3a:
    pcVar1 = "Caps Lock";
    break;
  case 0x3b:
    pcVar1 = "F1";
    break;
  case 0x3c:
    pcVar1 = "F2";
    break;
  case 0x3d:
    pcVar1 = "F3";
    break;
  case 0x3e:
    pcVar1 = "F4";
    break;
  case 0x3f:
    pcVar1 = "F5";
    break;
  case 0x40:
    pcVar1 = "F6";
    break;
  case 0x41:
    pcVar1 = "F7";
    break;
  case 0x42:
    pcVar1 = "F8";
    break;
  case 0x43:
    pcVar1 = "F9";
    break;
  case 0x44:
    pcVar1 = "F10";
    break;
  default:
    goto switchD_1009851ee_caseD_45;
  case 0x47:
    pcVar1 = "Numpad 7";
    break;
  case 0x48:
    pcVar1 = "Numpad 8";
    break;
  case 0x49:
    pcVar1 = "Numpad 9";
    break;
  case 0x4a:
    pcVar1 = "Numpad -";
    break;
  case 0x4b:
    pcVar1 = "Numpad 4";
    break;
  case 0x4c:
    pcVar1 = "Numpad 5";
    break;
  case 0x4d:
    pcVar1 = "Numpad 6";
    break;
  case 0x4e:
    pcVar1 = "Numpad +";
    break;
  case 0x4f:
    pcVar1 = "Numpad 1";
    break;
  case 0x50:
    pcVar1 = "Numpad 2";
    break;
  case 0x51:
    pcVar1 = "Numpad 3";
    break;
  case 0x52:
    pcVar1 = "Numpad 0";
    break;
  case 0x53:
    pcVar1 = "Numpad .";
    break;
  case 0x57:
    pcVar1 = "F11";
    break;
  case 0x58:
    pcVar1 = "F12";
    break;
  case 0x9c:
    pcVar1 = "Numpad Enter";
    break;
  case 0x9d:
    pcVar1 = "Ctrl (right)";
    break;
  case 0xb5:
    pcVar1 = "Numpad /";
    break;
  case 0xb8:
    pcVar1 = "Alt (right)";
    break;
  case 199:
    pcVar1 = "Home";
    break;
  case 200:
    pcVar1 = "Up Arrow";
    break;
  case 0xc9:
    pcVar1 = "Page Up";
    break;
  case 0xcb:
    pcVar1 = "Left Arrow";
    break;
  case 0xcd:
    pcVar1 = "Right Arrow";
    break;
  case 0xcf:
    pcVar1 = "End";
    break;
  case 0xd0:
    pcVar1 = "Down Arrow";
    break;
  case 0xd1:
    pcVar1 = "Page Down";
    break;
  case 0xd2:
    pcVar1 = "Insert";
    break;
  case 0xd3:
    pcVar1 = "Delete";
    break;
  case 0xe0:
    pcVar1 = "Left Mouse Btn";
    break;
  case 0xe1:
    pcVar1 = "Right Mouse Btn";
    break;
  case 0xe2:
    pcVar1 = "Middle Mouse Btn";
    break;
  case 0xe3:
    pcVar1 = "Mouse Btn 4";
    break;
  case 0xe4:
    pcVar1 = "Mouse Btn 5";
    break;
  case 0xe5:
    pcVar1 = "Mouse Btn 6";
    break;
  case 0xe6:
    pcVar1 = "Mouse Btn 7";
    break;
  case 0xe7:
    pcVar1 = "Mouse Btn 8";
    break;
  case 0xee:
    pcVar1 = "Scroll Up";
    break;
  case 0xef:
    pcVar1 = "Scroll Down";
  }
  FUN_100ab186c(param_1,pcVar1);
switchD_1009851ee_caseD_45:
  return param_1;
}

