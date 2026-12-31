// hkClassMember::getTypeName(char*, int) const  Windows 0x6543a0

/* WARNING: Removing unreachable block (ram,0x006544bc) */
/* WARNING: Removing unreachable block (ram,0x006544ca) */
/* WARNING: Removing unreachable block (ram,0x006544d1) */
/* WARNING: Removing unreachable block (ram,0x006544d6) */
/* WARNING: Removing unreachable block (ram,0x006544e6) */

int __thiscall FUN_006543a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  byte bVar2;
  undefined4 uVar3;
  size_t sVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *local_10;
  undefined1 *local_c;
  size_t local_8;
  uint local_4;
  
  bVar2 = *(byte *)(param_1 + 0xc);
  pcVar6 = "unknown";
  if (*(int *)(param_1 + 4) == 0) {
    local_10 = "unknown";
  }
  else {
    local_10 = (char *)FUN_00648ca0();
  }
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    pcVar6 = (char *)**(undefined4 **)(param_1 + 8);
  }
  TlsGetValue(DAT_02dad240);
  local_c = (undefined1 *)FUN_00645ab0(1,0x18);
  local_8 = 1;
  local_4 = 1;
  *local_c = 0;
  if ((((bVar2 < 0x14) || (bVar2 == 0x1b)) || (bVar2 == 0x1d)) ||
     ((bVar2 == 0x20 || (bVar2 == 0x21)))) {
    FUN_006542f0();
  }
  else if (bVar2 == 0x14) {
    if (*(int *)(param_1 + 4) == 0) {
      if (*(char *)(param_1 + 0xd) == '\x02') {
        iVar7 = FUN_00650280("char*");
        sVar1 = iVar7 + 1;
        if ((int)(local_4 & 0x3fffffff) < (int)sVar1) {
          sVar4 = (local_4 & 0x3fffffff) * 2;
          if ((int)sVar4 <= (int)sVar1) {
            sVar4 = sVar1;
          }
          FUN_00645390(&local_c,sVar4,1);
        }
        local_8 = sVar1;
        _memcpy(local_c,"char*",sVar1);
      }
      else {
        iVar7 = FUN_00650280("void*");
        sVar1 = iVar7 + 1;
        if ((int)(local_4 & 0x3fffffff) < (int)sVar1) {
          sVar4 = (local_4 & 0x3fffffff) * 2;
          if ((int)sVar4 <= (int)sVar1) {
            sVar4 = sVar1;
          }
          FUN_00645390(&local_c,sVar4,1);
        }
        local_8 = sVar1;
        _memcpy(local_c,"void*",sVar1);
      }
    }
    else {
      uVar3 = FUN_00648ca0();
      FUN_006504b0(&local_c,"struct %s*",uVar3);
    }
  }
  else if ((bVar2 == 0x16) || (bVar2 == 0x1a)) {
    iVar7 = FUN_00654220();
    pcVar6 = "hkArray";
    if (bVar2 != 0x16) {
      pcVar6 = "hkSimpleArray";
    }
    if (((iVar7 < 0x14) || (iVar7 == 0x1d)) || (iVar7 == 0x21)) {
      FUN_006504b0(&local_c,"%s&lt;%s&gt;",pcVar6,(&PTR_DAT_00865274)[iVar7 * 3]);
    }
    else if (iVar7 == 0x14) {
      if (*(int *)(param_1 + 4) == 0) {
        FUN_006504b0(&local_c,"%s&lt;void*&gt;",pcVar6);
      }
      else {
        FUN_006504b0(&local_c,"%s&lt;%s*&gt;",pcVar6,local_10);
      }
    }
    else if (iVar7 == 0x19) {
      FUN_006504b0(&local_c,"%s&lt;struct %s&gt;",pcVar6,local_10);
    }
    else if (iVar7 == 0x1c) {
      FUN_006504b0(&local_c,"%s&lt;struct hkVariant&gt;",pcVar6);
    }
  }
  else if (bVar2 == 0x18) {
    FUN_006504b0(&local_c,"enum %s",pcVar6);
  }
  else if (bVar2 == 0x1f) {
    FUN_006504b0(&local_c,"flags %s",pcVar6);
  }
  else if (bVar2 == 0x19) {
    if (*(short *)(param_1 + 0xe) == 0) {
      FUN_006504b0(&local_c,"struct %s",local_10);
    }
    else {
      FUN_006504b0(&local_c,"struct %s[%i]",local_10,(int)*(short *)(param_1 + 0xe));
    }
  }
  FUN_00650260(param_2,local_c,param_3);
  iVar7 = local_8 - 1;
  if (-1 < (int)local_4) {
    uVar5 = local_4 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,uVar5,0x18);
  }
  return iVar7;
}

