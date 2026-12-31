// FUN_006d1060  Windows 0x6d1060

void __fastcall FUN_006d1060(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  LPVOID pvVar4;
  
  puVar1 = param_1 + 2;
  puVar2 = param_1 + 3;
  *param_1 = hkpKdTreeWorldManager::vftable;
  *puVar1 = hkpKdTreeWorldManager::vftable;
  *puVar2 = hkpKdTreeWorldManager::vftable;
  FUN_006a5610(puVar1);
  FUN_006a5660(puVar2);
  puVar3 = (undefined4 *)param_1[5];
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0075c090();
    pvVar4 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar4 + 100) < *(int *)((int)pvVar4 + 0x34)) {
      *(int *)((int)pvVar4 + 100) = *(int *)((int)pvVar4 + 100) + 1;
      *puVar3 = *(undefined4 *)((int)pvVar4 + 0x60);
      *(undefined4 **)((int)pvVar4 + 0x60) = puVar3;
    }
    else {
      FUN_00645620(5,puVar3,0x14);
    }
  }
  *param_1 = hkBaseObject::vftable;
  *puVar2 = hkpPhantomListener::vftable;
  *puVar1 = hkpEntityListener::vftable;
  return;
}

