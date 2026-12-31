// rglOutput_binary_file_stream_auto_flush::operator<<(rglString const&)  Windows 0x541c80

int __thiscall FUN_00541c80(int param_1,uint param_2)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  void *_Str;
  int iVar5;
  size_t _Size;
  uint uVar6;
  FILE *_File;
  
  if (*(char *)(param_1 + 0x139) != '\0') {
    param_2 = *(uint *)(param_2 + 0xc);
    iVar5 = 0;
    if (0 < (int)param_2) {
      do {
        pbVar3 = (byte *)FUN_00452f80(iVar5);
        bVar2 = *pbVar3;
        puVar1 = (uint *)(param_1 + 0x140);
        uVar6 = *puVar1;
        *puVar1 = *puVar1 + (uint)bVar2;
        *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar6,(uint)bVar2);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)param_2);
    }
    puVar1 = (uint *)(param_1 + 0x140);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + (param_2 & 0xff);
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar6,param_2 & 0xff);
    uVar4 = param_2 >> 8 & 0xff;
    puVar1 = (uint *)(param_1 + 0x140);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar4;
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar6,uVar4);
    uVar4 = param_2 >> 0x10 & 0xff;
    puVar1 = (uint *)(param_1 + 0x140);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar4;
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar6,uVar4);
    puVar1 = (uint *)(param_1 + 0x140);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + (param_2 >> 0x18);
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar6,param_2 >> 0x18);
    _fwrite(&param_2,4,1,*(FILE **)(param_1 + 0x134));
    _File = *(FILE **)(param_1 + 0x134);
    _Size = 1;
    uVar6 = param_2;
    _Str = (void *)FUN_00452f30();
    _fwrite(_Str,_Size,uVar6,_File);
  }
  return param_1;
}

