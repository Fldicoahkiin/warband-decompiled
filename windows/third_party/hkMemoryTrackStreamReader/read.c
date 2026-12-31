// hkMemoryTrackStreamReader::read(void*, int)  Windows 0x657470

void __fastcall FUN_00657470(undefined4 *param_1)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  *param_1 = hkMemoryTrackStreamReader::vftable;
  if ((param_1[4] == 1) && (puVar1 = (undefined4 *)param_1[2], puVar1 != (undefined4 *)0x0)) {
    FUN_00657430();
    pvVar2 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar2 + 0x34) <= *(int *)((int)pvVar2 + 0x4c)) {
      FUN_00645620(2,puVar1,0x16);
      *param_1 = hkBaseObject::vftable;
      return;
    }
    *(int *)((int)pvVar2 + 0x4c) = *(int *)((int)pvVar2 + 0x4c) + 1;
    *puVar1 = *(undefined4 *)((int)pvVar2 + 0x48);
    *(undefined4 **)((int)pvVar2 + 0x48) = puVar1;
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

