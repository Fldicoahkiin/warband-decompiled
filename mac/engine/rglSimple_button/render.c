// rglSimple_button::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  macOS 0x10092af7a

void FUN_10092af7a(long param_1)

{
  int iVar1;
  long lVar2;
  
  if ((*(byte *)(param_1 + 0x31c) & 1) == 0) {
    if (*(char *)(param_1 + 0x318) == '\0') {
LAB_10092af9e:
      lVar2 = 1;
      goto LAB_10092afa4;
    }
  }
  else if (*(int *)(param_1 + 0x2f8) == 0) goto LAB_10092af9e;
  lVar2 = 0;
LAB_10092afa4:
  iVar1 = (int)lVar2;
  *(int *)(param_1 + 0x314) = iVar1;
  *(char *)(param_1 + 0x21c) = (char)lVar2;
  *(bool *)(param_1 + 0x21b + lVar2 * 2) = iVar1 == 0;
  *(undefined1 *)(param_1 + 0x21b + (ulong)(iVar1 == 0) * 2) = 0;
  FUN_10092d04c();
  return;
}

