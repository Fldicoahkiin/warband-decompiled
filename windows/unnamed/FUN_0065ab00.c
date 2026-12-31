// FUN_0065ab00  Windows 0x65ab00

void FUN_0065ab00(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  size_t _Size;
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int local_b4;
  undefined1 *local_b0;
  undefined4 local_ac;
  uint local_a8;
  int local_a4;
  undefined1 *local_a0;
  undefined4 local_9c;
  uint local_98;
  undefined1 *local_94;
  undefined4 local_90;
  uint local_8c;
  undefined1 *local_88;
  undefined4 local_84;
  uint local_80;
  undefined1 *local_7c;
  undefined4 local_78;
  uint local_74;
  uint local_70;
  undefined4 local_6c [2];
  uint local_64;
  undefined4 local_60 [23];
  
  iVar1 = FUN_00650280("\tnamespace\r\n\t{\r\n");
  _Size = iVar1 + 1;
  if ((int)(param_3[2] & 0x3fffffff) < (int)_Size) {
    sVar2 = (param_3[2] & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)_Size) {
      sVar2 = _Size;
    }
    FUN_00645390(param_3,sVar2,1);
  }
  param_3[1] = _Size;
  _memcpy((void *)*param_3,"\tnamespace\r\n\t{\r\n",_Size);
  TlsGetValue(DAT_02dad240);
  local_b0 = (undefined1 *)FUN_00645ab0(1,0x18);
  local_ac = 1;
  local_a8 = 1;
  *local_b0 = 0;
  local_a4 = 0;
  TlsGetValue(DAT_02dad240);
  local_88 = (undefined1 *)FUN_00645ab0(1,0x18);
  local_84 = 1;
  local_80 = 1;
  *local_88 = 0;
  local_b4 = 0;
  if (0 < param_2[1]) {
    do {
      puVar3 = (undefined4 *)FUN_00648ee0(*(undefined4 *)(*param_2 + local_b4 * 4));
      TlsGetValue(DAT_02dad240);
      local_a0 = (undefined1 *)FUN_00645ab0(1,0x18);
      local_9c = 1;
      local_98 = 1;
      *local_a0 = 0;
      FUN_00659eb0(*(undefined1 *)(puVar3 + 3),*(undefined1 *)((int)puVar3 + 0xd));
      FUN_006504b0(&local_b0,"\t\t\t%s m_%s;\r\n",local_a0,*puVar3);
      FUN_00650610(&local_b0);
      if (-1 < (int)local_98) {
        uVar4 = local_98 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_a0,uVar4,0x18);
      }
      local_b4 = local_b4 + 1;
    } while (local_b4 < param_2[1]);
  }
  uVar5 = FUN_00648ed0(local_88);
  uVar5 = FUN_00648ca0(uVar5);
  FUN_006504b0(&local_b0,
               "\t\tstruct %s_DefaultStruct\r\n\t\t{\r\n\t\t\tint s_defaultOffsets[%d];\r\n\t\t\ttypedef hkInt8 _hkBool;\r\n\t\t\ttypedef hkReal _hkVector4[4];\r\n\t\t\ttypedef hkReal _hkQuaternion[4];\r\n\t\t\ttypedef hkReal _hkMatrix3[12];\r\n\t\t\ttypedef hkReal _hkRotation[12];\r\n\t\t\ttypedef hkReal _hkQsTransform[12];\r\n\t\t\ttypedef hkReal _hkMatrix4[16];\r\n\t\t\ttypedef hkReal _hkTransform[16];\r\n%s\t\t};\r\n"
               ,uVar5);
  FUN_00650610(&local_b0);
  TlsGetValue(DAT_02dad240);
  local_94 = (undefined1 *)FUN_00645ab0(1,0x18);
  local_90 = 1;
  local_8c = 1;
  *local_94 = 0;
  TlsGetValue(DAT_02dad240);
  local_7c = (undefined1 *)FUN_00645ab0(1,0x18);
  local_78 = 1;
  local_74 = 1;
  *local_7c = 0;
  local_b4 = 0;
  iVar1 = FUN_00648ed0();
  if (0 < iVar1) {
    do {
      if ((local_a4 < param_2[1]) && (*(int *)(*param_2 + local_a4 * 4) == local_b4)) {
        puVar3 = (undefined4 *)FUN_00648ee0(local_b4);
        uVar5 = FUN_00648ca0(*puVar3);
        FUN_006504b0(&local_b0,"HK_OFFSET_OF(%s_DefaultStruct,m_%s)",uVar5);
        uVar5 = FUN_00650a50(&local_a0,&DAT_007c3f88);
        FUN_00650610(uVar5);
        if (-1 < (int)local_98) {
          local_70 = local_98 & 0x3fffffff;
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(local_a0,local_70,0x18);
        }
        puVar6 = local_60;
        local_60[0] = 0;
        uVar5 = FUN_00648f90(*puVar3);
        FUN_006492b0(uVar5,puVar6);
        FUN_00659b20(*(undefined1 *)(puVar3 + 3));
        uVar5 = FUN_00650a50(local_6c,&DAT_007c3f88);
        FUN_00650610(uVar5);
        if (-1 < (int)local_64) {
          uVar4 = local_64 & 0x3fffffff;
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(local_6c[0],uVar4,0x18);
        }
        local_a4 = local_a4 + 1;
      }
      else {
        FUN_00650670(&DAT_008340d0);
      }
      local_b4 = local_b4 + 1;
      iVar1 = FUN_00648ed0();
    } while (local_b4 < iVar1);
  }
  uVar5 = FUN_00648ca0(local_94,local_7c);
  uVar5 = FUN_00648ca0(uVar5);
  FUN_006504b0(&local_b0,
               "\t\tconst %s_DefaultStruct %s_Default =\r\n\t\t{\r\n\t\t\t{%s},\r\n\t\t\t%s\r\n\t\t};\r\n"
               ,uVar5);
  FUN_00650610(&local_b0);
  FUN_00650670(&DAT_00833d30);
  if (-1 < (int)local_74) {
    uVar4 = local_74 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_7c,uVar4,0x18);
  }
  if (-1 < (int)local_8c) {
    uVar4 = local_8c & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_94,uVar4,0x18);
  }
  if (-1 < (int)local_80) {
    uVar4 = local_80 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_88,uVar4,0x18);
  }
  if (-1 < (int)local_a8) {
    uVar4 = local_a8 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_b0,uVar4,0x18);
  }
  return;
}

