// rglOutput_binary_file_stream_auto_flush::operator<<(unsigned long long const&)  Windows 0x541a80

int __thiscall FUN_00541a80(int param_1,char *param_2)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  char *_Str;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  
  _Str = param_2;
  if (*(char *)(param_1 + 0x139) != '\0') {
    pcVar6 = param_2;
    do {
      cVar3 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
    uVar7 = (int)pcVar6 - (int)(param_2 + 1);
    iVar8 = 0;
    if (0 < (int)uVar7) {
      do {
        bVar4 = param_2[iVar8];
        puVar1 = (uint *)(param_1 + 0x140);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + (uint)bVar4;
        *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar2,(uint)bVar4);
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)uVar7);
    }
    puVar1 = (uint *)(param_1 + 0x140);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + (uVar7 & 0xff);
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar2,uVar7 & 0xff);
    uVar5 = uVar7 >> 8 & 0xff;
    puVar1 = (uint *)(param_1 + 0x140);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar2,uVar5);
    uVar5 = uVar7 >> 0x10 & 0xff;
    puVar1 = (uint *)(param_1 + 0x140);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar2,uVar5);
    puVar1 = (uint *)(param_1 + 0x140);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + (uVar7 >> 0x18);
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar2,uVar7 >> 0x18);
    param_2 = (char *)uVar7;
    _fwrite(&param_2,4,1,*(FILE **)(param_1 + 0x134));
    _fwrite(_Str,1,(size_t)param_2,*(FILE **)(param_1 + 0x134));
  }
  return param_1;
}

