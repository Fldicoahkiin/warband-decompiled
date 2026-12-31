// TiXmlString::append(char const*, unsigned long)  macOS 0x100a66dc0

undefined8 * FUN_100a66dc0(undefined8 *param_1,void *param_2,size_t param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  size_t *psVar5;
  size_t *psVar6;
  size_t sVar7;
  
  psVar6 = (size_t *)*param_1;
  sVar7 = *psVar6;
  uVar3 = psVar6[1];
  uVar1 = sVar7 + param_3;
  if (uVar3 < uVar1) {
    uVar2 = uVar1 + uVar3;
    if (uVar3 < uVar2) {
      psVar5 = operator_new__(uVar2 + 0x1b & 0xfffffffffffffffc);
      *psVar5 = sVar7;
      *(undefined1 *)((long)psVar5 + sVar7 + 0x10) = 0;
      psVar5[1] = uVar2;
      _memcpy(psVar5 + 2,psVar6 + 2,*psVar6);
      *param_1 = psVar5;
      if (psVar6 == &DAT_103886bc8) {
      }
      else if (psVar6 != (size_t *)0x0) {
        operator_delete__(psVar6);
        psVar5 = (size_t *)*param_1;
      }
    }
    else {
      psVar5 = psVar6;
    }
    psVar6 = psVar5;
    sVar7 = *psVar6;
  }
  _memmove((void *)((long)psVar6 + sVar7 + 0x10),param_2,param_3);
  puVar4 = (ulong *)*param_1;
  *puVar4 = uVar1;
  *(undefined1 *)((long)puVar4 + uVar1 + 0x10) = 0;
  return param_1;
}

