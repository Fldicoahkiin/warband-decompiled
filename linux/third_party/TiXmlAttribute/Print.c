// TiXmlAttribute::Print(_IO_FILE*, int, TiXmlString*) const  Linux 0x10e97e0

/* TiXmlAttribute::Print(_IO_FILE*, int, TiXmlString*) const */

void __thiscall
TiXmlAttribute::Print(TiXmlAttribute *this,_IO_FILE *param_1,int param_2,TiXmlString *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long in_FS_OFFSET;
  ulong *local_38 [2];
  ulong *local_28;
  long local_20;
  
  local_38[0] = &TiXmlString::nullrep_;
  local_28 = &TiXmlString::nullrep_;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
                    /* try { // try from 010e9819 to 010e997d has its CatchHandler @ 010e99d2 */
  TiXmlBase::EncodeString((TiXmlString *)(this + 0x20),(TiXmlString *)local_38);
  TiXmlBase::EncodeString((TiXmlString *)(this + 0x28),(TiXmlString *)&local_28);
  plVar1 = *(long **)(this + 0x28);
  if (*plVar1 != 0) {
    if ((char)plVar1[2] != '\0') {
      if ((char)plVar1[2] == '\"') {
        lVar3 = 0;
      }
      else {
        plVar2 = plVar1 + 2;
        do {
          plVar2 = (long *)((long)plVar2 + 1);
          if (*(char *)plVar2 == '\0') goto LAB_010e983a;
        } while (*(char *)plVar2 != '\"');
        lVar3 = (long)plVar2 - (long)(plVar1 + 2);
      }
      if (lVar3 != -1) {
        if (param_1 != (_IO_FILE *)0x0) {
          __fprintf_chk(param_1,1,"%s=\'%s\'",local_38[0] + 2,local_28 + 2);
        }
        if (param_3 != (TiXmlString *)0x0) {
          TiXmlString::append(param_3,(char *)(local_38[0] + 2),*local_38[0]);
          TiXmlString::append(param_3,"=\'",2);
          TiXmlString::append(param_3,(char *)(local_28 + 2),*local_28);
          TiXmlString::append(param_3,"\'",1);
        }
        goto LAB_010e997e;
      }
    }
  }
LAB_010e983a:
  if (param_1 != (_IO_FILE *)0x0) {
    __fprintf_chk(param_1,1,"%s=\"%s\"",local_38[0] + 2,local_28 + 2);
  }
  if (param_3 != (TiXmlString *)0x0) {
    TiXmlString::append(param_3,(char *)(local_38[0] + 2),*local_38[0]);
    TiXmlString::append(param_3,"=\"",2);
    TiXmlString::append(param_3,(char *)(local_28 + 2),*local_28);
    TiXmlString::append(param_3,"\"",1);
  }
LAB_010e997e:
  if ((local_28 != &TiXmlString::nullrep_) && (local_28 != (ulong *)0x0)) {
    operator_delete__(local_28);
  }
  if ((local_38[0] != &TiXmlString::nullrep_) && (local_38[0] != (ulong *)0x0)) {
    operator_delete__(local_38[0]);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

