// TiXmlPrinter::Visit(TiXmlText const&)  Linux 0x10e7db0

/* TiXmlPrinter::Visit(TiXmlText const&) */

undefined8 __thiscall TiXmlPrinter::Visit(TiXmlPrinter *this,TiXmlText *param_1)

{
  TiXmlString *this_00;
  long lVar1;
  size_t sVar2;
  int iVar3;
  long in_FS_OFFSET;
  ulong *local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1[0x50] == (TiXmlText)0x0) {
    if (this[0xc] == (TiXmlPrinter)0x0) {
      iVar3 = 0;
      if (0 < *(int *)(this + 8)) {
        do {
          iVar3 = iVar3 + 1;
          TiXmlString::append((TiXmlString *)(this + 0x10),(char *)(*(ulong **)(this + 0x18) + 2),
                              **(ulong **)(this + 0x18));
        } while (iVar3 < *(int *)(this + 8));
      }
      local_38 = &TiXmlString::nullrep_;
                    /* try { // try from 010e7ecb to 010e7ef9 has its CatchHandler @ 010e7f71 */
      TiXmlBase::EncodeString((TiXmlString *)(param_1 + 0x38),(TiXmlString *)&local_38);
      TiXmlString::append((TiXmlString *)(this + 0x10),(char *)(local_38 + 2),*local_38);
      TiXmlString::append((TiXmlString *)(this + 0x10),(char *)(*(ulong **)(this + 0x20) + 2),
                          **(ulong **)(this + 0x20));
    }
    else {
      local_38 = &TiXmlString::nullrep_;
                    /* try { // try from 010e7f2f to 010e7f47 has its CatchHandler @ 010e7f4f */
      TiXmlBase::EncodeString((TiXmlString *)(param_1 + 0x38),(TiXmlString *)&local_38);
      TiXmlString::append((TiXmlString *)(this + 0x10),(char *)(local_38 + 2),*local_38);
    }
    if ((local_38 != &TiXmlString::nullrep_) && (local_38 != (ulong *)0x0)) {
      operator_delete__(local_38);
    }
  }
  else {
    iVar3 = 0;
    this_00 = (TiXmlString *)(this + 0x10);
    if (0 < *(int *)(this + 8)) {
      do {
        iVar3 = iVar3 + 1;
        TiXmlString::append(this_00,(char *)(*(ulong **)(this + 0x18) + 2),**(ulong **)(this + 0x18)
                           );
      } while (iVar3 < *(int *)(this + 8));
    }
    TiXmlString::append(this_00,"<![CDATA[",9);
    lVar1 = *(long *)(param_1 + 0x38);
    sVar2 = strlen((char *)(lVar1 + 0x10));
    TiXmlString::append(this_00,(char *)(lVar1 + 0x10),sVar2);
    TiXmlString::append(this_00,"]]>",3);
    TiXmlString::append(this_00,(char *)(*(ulong **)(this + 0x20) + 2),**(ulong **)(this + 0x20));
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}

