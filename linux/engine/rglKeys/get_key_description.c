// rglKeys::get_key_description(int)  Linux 0xed5a20

/* rglKeys::get_key_description(int) */

rglString * rglKeys::get_key_description(int param_1)

{
  undefined4 in_EDX;
  undefined4 in_register_0000003c;
  rglString *this;
  
  this = (rglString *)CONCAT44(in_register_0000003c,param_1);
  rglString::rglString(this,"unknown");
  switch(in_EDX) {
  case 1:
    rglString::operator=(this,"Esc");
    break;
  case 2:
    rglString::operator=(this,"1");
    break;
  case 3:
    rglString::operator=(this,"2");
    break;
  case 4:
    rglString::operator=(this,"3");
    break;
  case 5:
    rglString::operator=(this,"4");
    break;
  case 6:
    rglString::operator=(this,"5");
    break;
  case 7:
    rglString::operator=(this,"6");
    break;
  case 8:
    rglString::operator=(this,"7");
    break;
  case 9:
    rglString::operator=(this,"8");
    break;
  case 10:
    rglString::operator=(this,"9");
    break;
  case 0xb:
    rglString::operator=(this,"0");
    break;
  case 0xc:
    rglString::operator=(this,"-");
    break;
  case 0xd:
    rglString::operator=(this,"=");
    break;
  case 0xe:
    rglString::operator=(this,"Back Space");
    break;
  case 0xf:
    rglString::operator=(this,"Tab");
    break;
  case 0x10:
    rglString::operator=(this,"Q");
    break;
  case 0x11:
    rglString::operator=(this,"W");
    break;
  case 0x12:
    rglString::operator=(this,"E");
    break;
  case 0x13:
    rglString::operator=(this,"R");
    break;
  case 0x14:
    rglString::operator=(this,"T");
    break;
  case 0x15:
    rglString::operator=(this,"Y");
    break;
  case 0x16:
    rglString::operator=(this,"U");
    break;
  case 0x17:
    rglString::operator=(this,"I");
    break;
  case 0x18:
    rglString::operator=(this,"O");
    break;
  case 0x19:
    rglString::operator=(this,"P");
    break;
  case 0x1a:
    rglString::operator=(this,"[");
    break;
  case 0x1b:
    rglString::operator=(this,"]");
    break;
  case 0x1c:
    rglString::operator=(this,"Enter");
    break;
  case 0x1d:
    rglString::operator=(this,"Ctrl (left)");
    break;
  case 0x1e:
    rglString::operator=(this,"A");
    break;
  case 0x1f:
    rglString::operator=(this,"S");
    break;
  case 0x20:
    rglString::operator=(this,"D");
    break;
  case 0x21:
    rglString::operator=(this,"F");
    break;
  case 0x22:
    rglString::operator=(this,"G");
    break;
  case 0x23:
    rglString::operator=(this,"H");
    break;
  case 0x24:
    rglString::operator=(this,"J");
    break;
  case 0x25:
    rglString::operator=(this,"K");
    break;
  case 0x26:
    rglString::operator=(this,"L");
    break;
  case 0x27:
    rglString::operator=(this,";");
    break;
  case 0x28:
    rglString::operator=(this,"\'");
    break;
  case 0x29:
    rglString::operator=(this,"~");
    break;
  case 0x2a:
    rglString::operator=(this,"Shift (left)");
    break;
  case 0x2b:
    rglString::operator=(this,"\\");
    break;
  case 0x2c:
    rglString::operator=(this,"Z");
    break;
  case 0x2d:
    rglString::operator=(this,"X");
    break;
  case 0x2e:
    rglString::operator=(this,"C");
    break;
  case 0x2f:
    rglString::operator=(this,"V");
    break;
  case 0x30:
    rglString::operator=(this,"B");
    break;
  case 0x31:
    rglString::operator=(this,"N");
    break;
  case 0x32:
    rglString::operator=(this,"M");
    break;
  case 0x33:
    rglString::operator=(this,",");
    break;
  case 0x34:
    rglString::operator=(this,".");
    break;
  case 0x35:
    rglString::operator=(this,"/");
    break;
  case 0x36:
    rglString::operator=(this,"Shift (right)");
    break;
  case 0x37:
    rglString::operator=(this,"Numpad *");
    break;
  case 0x38:
    rglString::operator=(this,"Alt (left)");
    break;
  case 0x39:
    rglString::operator=(this,"Space");
    break;
  case 0x3a:
    rglString::operator=(this,"Caps Lock");
    break;
  case 0x3b:
    rglString::operator=(this,"F1");
    break;
  case 0x3c:
    rglString::operator=(this,"F2");
    break;
  case 0x3d:
    rglString::operator=(this,"F3");
    break;
  case 0x3e:
    rglString::operator=(this,"F4");
    break;
  case 0x3f:
    rglString::operator=(this,"F5");
    break;
  case 0x40:
    rglString::operator=(this,"F6");
    break;
  case 0x41:
    rglString::operator=(this,"F7");
    break;
  case 0x42:
    rglString::operator=(this,"F8");
    break;
  case 0x43:
    rglString::operator=(this,"F9");
    break;
  case 0x44:
    rglString::operator=(this,"F10");
    break;
  case 0x47:
    rglString::operator=(this,"Numpad 7");
    break;
  case 0x48:
    rglString::operator=(this,"Numpad 8");
    break;
  case 0x49:
    rglString::operator=(this,"Numpad 9");
    break;
  case 0x4a:
    rglString::operator=(this,"Numpad -");
    break;
  case 0x4b:
    rglString::operator=(this,"Numpad 4");
    break;
  case 0x4c:
    rglString::operator=(this,"Numpad 5");
    break;
  case 0x4d:
    rglString::operator=(this,"Numpad 6");
    break;
  case 0x4e:
    rglString::operator=(this,"Numpad +");
    break;
  case 0x4f:
    rglString::operator=(this,"Numpad 1");
    break;
  case 0x50:
    rglString::operator=(this,"Numpad 2");
    break;
  case 0x51:
    rglString::operator=(this,"Numpad 3");
    break;
  case 0x52:
    rglString::operator=(this,"Numpad 0");
    break;
  case 0x53:
    rglString::operator=(this,"Numpad .");
    break;
  case 0x57:
    rglString::operator=(this,"F11");
    break;
  case 0x58:
    rglString::operator=(this,"F12");
    break;
  case 0x9c:
    rglString::operator=(this,"Numpad Enter");
    break;
  case 0x9d:
    rglString::operator=(this,"Ctrl (right)");
    break;
  case 0xb5:
    rglString::operator=(this,"Numpad /");
    break;
  case 0xb8:
    rglString::operator=(this,"Alt (right)");
    break;
  case 199:
    rglString::operator=(this,"Home");
    break;
  case 200:
    rglString::operator=(this,"Up Arrow");
    break;
  case 0xc9:
    rglString::operator=(this,"Page Up");
    break;
  case 0xcb:
    rglString::operator=(this,"Left Arrow");
    break;
  case 0xcd:
    rglString::operator=(this,"Right Arrow");
    break;
  case 0xcf:
    rglString::operator=(this,"End");
    break;
  case 0xd0:
    rglString::operator=(this,"Down Arrow");
    break;
  case 0xd1:
    rglString::operator=(this,"Page Down");
    break;
  case 0xd2:
    rglString::operator=(this,"Insert");
    break;
  case 0xd3:
    rglString::operator=(this,"Delete");
    break;
  case 0xe0:
    rglString::operator=(this,"Left Mouse Btn");
    break;
  case 0xe1:
    rglString::operator=(this,"Right Mouse Btn");
    break;
  case 0xe2:
    rglString::operator=(this,"Middle Mouse Btn");
    break;
  case 0xe3:
    rglString::operator=(this,"Mouse Btn 4");
    break;
  case 0xe4:
    rglString::operator=(this,"Mouse Btn 5");
    break;
  case 0xe5:
    rglString::operator=(this,"Mouse Btn 6");
    break;
  case 0xe6:
    rglString::operator=(this,"Mouse Btn 7");
    break;
  case 0xe7:
                    /* try { // try from 00ed5a4c to 00ed61b4 has its CatchHandler @ 00ed61ba */
    rglString::operator=(this,"Mouse Btn 8");
    break;
  case 0xee:
    rglString::operator=(this,"Scroll Up");
    break;
  case 0xef:
    rglString::operator=(this,"Scroll Down");
  }
  return this;
}

