// rglWidget_base::get_text_width() const  macOS 0x10092c34a

void FUN_10092c34a(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x228);
  if (*(long *)(param_1 + 0x228) == 0) {
    lVar1 = DAT_1014a4040;
  }
  FUN_10092c474(lVar1,param_1 + 0x230,param_1 + 0x2d0);
  return;
}

