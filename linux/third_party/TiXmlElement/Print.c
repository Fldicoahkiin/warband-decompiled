// TiXmlElement::Print(_IO_FILE*, int) const  Linux 0x10e9b50

/* TiXmlElement::Print(_IO_FILE*, int) const */

void __thiscall TiXmlElement::Print(TiXmlElement *this,_IO_FILE *param_1,int param_2)

{
  TiXmlAttribute *pTVar1;
  long lVar2;
  int iVar3;
  TiXmlAttribute *this_00;
  long *plVar4;
  
  if (param_1 == (_IO_FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cfile","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",0x325,
                  "virtual void TiXmlElement::Print(FILE*, int) const");
  }
  iVar3 = 0;
  if (0 < param_2) {
    do {
      iVar3 = iVar3 + 1;
      __fprintf_chk(param_1,1,&DAT_01426877);
    } while (param_2 != iVar3);
  }
  __fprintf_chk(param_1,1,&DAT_01440fe8);
  this_00 = *(TiXmlAttribute **)(this + 0x88);
  pTVar1 = this_00;
  if (this_00 != (TiXmlAttribute *)(this + 0x50)) {
    while (pTVar1 != (TiXmlAttribute *)0x0) {
      do {
        __fprintf_chk(param_1,1,&DAT_0142687a);
        if (*(code **)(*(long *)this_00 + 0x10) == TiXmlAttribute::Print) {
          TiXmlAttribute::Print(this_00,param_1,param_2,(TiXmlString *)0x0);
        }
        else {
          (**(code **)(*(long *)this_00 + 0x10))(this_00,param_1,param_2);
        }
        this_00 = *(TiXmlAttribute **)(this_00 + 0x38);
      } while (**(long **)(this_00 + 0x28) != 0);
      pTVar1 = (TiXmlAttribute *)**(long **)(this_00 + 0x20);
    }
  }
  plVar4 = *(long **)(this + 0x28);
  if (plVar4 == (long *)0x0) {
    __fprintf_chk(param_1,1,&DAT_01440fe4);
    return;
  }
  if ((plVar4 == *(long **)(this + 0x30)) && (lVar2 = (**(code **)(*plVar4 + 0x70))(), lVar2 != 0))
  {
    __fprintf_chk(param_1,1,">");
    (**(code **)(**(long **)(this + 0x28) + 0x10))(*(long **)(this + 0x28),param_1,param_2 + 1);
  }
  else {
    __fprintf_chk(param_1,1,">");
    plVar4 = *(long **)(this + 0x28);
    if (plVar4 != (long *)0x0) {
      do {
        lVar2 = (**(code **)(*plVar4 + 0x70))(plVar4);
        if (lVar2 == 0) {
          __fprintf_chk(param_1,1,"\n");
        }
        (**(code **)(*plVar4 + 0x10))(plVar4,param_1,param_2 + 1);
        plVar4 = (long *)plVar4[9];
      } while (plVar4 != (long *)0x0);
    }
    iVar3 = 0;
    __fprintf_chk(param_1,1,"\n");
    if (0 < param_2) {
      do {
        iVar3 = iVar3 + 1;
        __fprintf_chk(param_1,1,&DAT_01426877);
      } while (param_2 != iVar3);
    }
  }
  __fprintf_chk(param_1,1,"</%s>",*(long *)(this + 0x38) + 0x10);
  return;
}

