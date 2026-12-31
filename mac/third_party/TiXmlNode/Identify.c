// TiXmlNode::Identify(char const*, TiXmlEncoding)  macOS 0x1008f122a

undefined8 * FUN_1008f122a(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined **ppuVar5;
  
  pcVar3 = (char *)FUN_1008f0528(param_2,param_3);
  if ((((pcVar3 == (char *)0x0) || (*pcVar3 != '<')) ||
      (pcVar3 = (char *)FUN_1008f0528(pcVar3,param_3), pcVar3 == (char *)0x0)) || (*pcVar3 == '\0'))
  {
    return (undefined8 *)0x0;
  }
  cVar2 = FUN_1008f0c1e(pcVar3,"<?xml",1);
  if (cVar2 == '\0') {
    cVar2 = FUN_1008f0c1e(pcVar3,"<!--",0);
    if (cVar2 == '\0') {
      cVar2 = FUN_1008f0c1e(pcVar3,"<![CDATA[",0);
      if (cVar2 != '\0') {
        puVar4 = operator_new(0x58);
        FUN_1008f1448(puVar4,"");
        *(undefined1 *)(puVar4 + 10) = 1;
        goto LAB_1008f13eb;
      }
      cVar2 = FUN_1008f0c1e(pcVar3,"<!",0);
      if (cVar2 == '\0') {
        bVar1 = pcVar3[1];
        if (((0x7e < (ulong)bVar1) || (bVar1 == 0x5f)) ||
           ((*(uint *)(PTR___DefaultRuneLocale_100c10000 + (ulong)bVar1 * 4 + 0x3c) & 0x100) != 0))
        {
          puVar4 = operator_new(0x90);
          FUN_100a2370c(puVar4,"");
          goto LAB_1008f13eb;
        }
      }
      puVar4 = operator_new(0x50);
      puVar4[1] = 0xffffffffffffffff;
      puVar4[2] = 0;
      puVar4[7] = &DAT_103886bc8;
      puVar4[3] = 0;
      *(undefined4 *)(puVar4 + 4) = 3;
      puVar4[6] = 0;
      puVar4[5] = 0;
      puVar4[9] = 0;
      puVar4[8] = 0;
      ppuVar5 = &PTR_FUN_100dd3f58;
    }
    else {
      puVar4 = operator_new(0x50);
      puVar4[1] = 0xffffffffffffffff;
      puVar4[2] = 0;
      puVar4[7] = &DAT_103886bc8;
      puVar4[3] = 0;
      *(undefined4 *)(puVar4 + 4) = 2;
      puVar4[6] = 0;
      puVar4[5] = 0;
      puVar4[9] = 0;
      puVar4[8] = 0;
      ppuVar5 = &PTR_FUN_100dd3d70;
    }
    *puVar4 = ppuVar5;
  }
  else {
    puVar4 = operator_new(0x68);
    puVar4[1] = 0xffffffffffffffff;
    puVar4[2] = 0;
    puVar4[7] = &DAT_103886bc8;
    puVar4[3] = 0;
    *(undefined4 *)(puVar4 + 4) = 5;
    puVar4[6] = 0;
    puVar4[5] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    *puVar4 = &PTR_FUN_100dd3e10;
    *(undefined4 *)(puVar4 + 10) = 0x3886bc8;
    *(undefined4 *)((long)puVar4 + 0x54) = 1;
    *(undefined4 *)(puVar4 + 0xb) = 0x3886bc8;
    *(undefined4 *)((long)puVar4 + 0x5c) = 1;
    puVar4[0xc] = &DAT_103886bc8;
  }
LAB_1008f13eb:
  puVar4[3] = param_1;
  return puVar4;
}

