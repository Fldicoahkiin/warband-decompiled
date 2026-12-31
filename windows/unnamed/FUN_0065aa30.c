// FUN_0065aa30  Windows 0x65aa30

void FUN_0065aa30(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_EDI;
  undefined1 *local_c;
  undefined4 local_8;
  uint local_4;
  
  TlsGetValue(DAT_02dad240);
  local_c = (undefined1 *)FUN_00645ab0(1,0x18);
  local_8 = 1;
  local_4 = 1;
  *local_c = 0;
  FUN_006504b0(&local_c,"\tstatic const hkInternalClassEnumItem %sEnumItems[] =\r\n\t{\r\n",param_1)
  ;
  FUN_00650610(&local_c);
  iVar2 = 0;
  if (0 < *(int *)(unaff_EDI + 8)) {
    do {
      FUN_006504b0(&local_c,"\t\t{%d, \"%s\"},\r\n",
                   *(undefined4 *)(*(int *)(unaff_EDI + 4) + iVar2 * 8),
                   *(undefined4 *)(*(int *)(unaff_EDI + 4) + 4 + iVar2 * 8));
      FUN_00650610(&local_c);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_EDI + 8));
  }
  FUN_00650670("\t};\r\n");
  if (-1 < (int)local_4) {
    uVar1 = local_4 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,uVar1,0x18);
  }
  return;
}

