// TiXmlDeclaration::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Windows 0x46b0a0

/* WARNING: Removing unreachable block (ram,0x0046b2df) */
/* WARNING: Removing unreachable block (ram,0x0046b214) */
/* WARNING: Removing unreachable block (ram,0x0046b2f3) */
/* WARNING: Removing unreachable block (ram,0x0046b228) */

byte * __thiscall
FUN_0046b0a0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  
  pcVar3 = (char *)FUN_00469ad0(param_2,param_4);
  iVar4 = FUN_004664e0();
  if (((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) ||
     (cVar2 = FUN_00469c30(pcVar3,"<?xml",1,param_4), cVar2 == '\0')) {
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x2c) == '\0')) {
      *(undefined1 *)(iVar4 + 0x2c) = 1;
      *(undefined4 *)(iVar4 + 0x30) = 0xb;
      pcVar3 = PTR_s_Error_parsing_Declaration__0085f89c;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_00466170(PTR_s_Error_parsing_Declaration__0085f89c,
                   (int)pcVar3 - (int)(PTR_s_Error_parsing_Declaration__0085f89c + 1));
      *(undefined4 *)(iVar4 + 0x40) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x3c) = 0xffffffff;
    }
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      FUN_00469830(pcVar3,param_4);
      *(undefined4 *)(param_1 + 4) = *param_3;
      *(undefined4 *)(param_1 + 8) = param_3[1];
    }
    pbVar6 = (byte *)(pcVar3 + 5);
    FUN_00466170(&DAT_007c0dd8,0);
    FUN_00466170(&DAT_007c0dd8,0);
    FUN_00466170(&DAT_007c0dd8,0);
    if (pbVar6 != (byte *)0x0) {
      while (*pbVar6 != 0) {
        if (*pbVar6 == 0x3e) {
          return pbVar6 + 1;
        }
        pbVar6 = (byte *)FUN_00469ad0(pbVar6,param_4);
        cVar2 = FUN_00469c30(pbVar6,"version",1,param_4);
        if (cVar2 == '\0') {
          cVar2 = FUN_00469c30(pbVar6,"encoding",1,param_4);
          if (cVar2 == '\0') {
            cVar2 = FUN_00469c30(pbVar6,"standalone",1,param_4);
            if (cVar2 == '\0') {
              if (pbVar6 == (byte *)0x0) {
                return (byte *)0x0;
              }
              while (((bVar1 = *pbVar6, bVar1 != 0 && (bVar1 != 0x3e)) &&
                     ((iVar4 = _isspace((uint)bVar1), iVar4 == 0 &&
                      ((bVar1 != 10 && (bVar1 != 0xd))))))) {
                pbVar6 = pbVar6 + 1;
                if (pbVar6 == (byte *)0x0) {
                  return (byte *)0x0;
                }
              }
            }
            else {
              pbVar6 = (byte *)FUN_0046ad60(pbVar6,param_3,param_4);
              pcVar3 = &DAT_0087c240;
              do {
                pcVar5 = pcVar3;
                pcVar3 = pcVar5 + 1;
              } while (*pcVar5 != '\0');
              FUN_00466170(&DAT_0087c240,pcVar5 + -0x87c240);
              FUN_00469280();
            }
          }
          else {
            pbVar6 = (byte *)FUN_0046ad60(pbVar6,param_3,param_4);
            pcVar3 = &DAT_0087c240;
            do {
              pcVar5 = pcVar3;
              pcVar3 = pcVar5 + 1;
            } while (*pcVar5 != '\0');
            FUN_00466170(&DAT_0087c240,pcVar5 + -0x87c240);
          }
        }
        else {
          pbVar6 = (byte *)FUN_0046ad60(pbVar6,param_3,param_4);
          pcVar3 = &DAT_0087c240;
          do {
            pcVar5 = pcVar3;
            pcVar3 = pcVar5 + 1;
          } while (*pcVar5 != '\0');
          FUN_00466170(&DAT_0087c240,pcVar5 + -0x87c240);
        }
        if (pbVar6 == (byte *)0x0) {
          return (byte *)0x0;
        }
      }
    }
  }
  return (byte *)0x0;
}

