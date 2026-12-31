// FUN_00792560  Windows 0x792560

void FUN_00792560(int param_1,char *param_2,char *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  fVar2 = *(float *)(param_1 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(param_1 + 0x1c);
  if (param_3 == (char *)0x0) {
    param_3 = (char *)0xffffffff;
  }
  if (param_2 < param_3) {
    do {
      switch(*param_2) {
      case '\0':
        pcVar7 = param_2 + 0x48;
        pcVar8 = param_2;
        while( true ) {
          fVar1 = *(float *)(pcVar7 + -0x40);
          pcVar8 = pcVar8 + 0x80;
          pcVar7[4] = '\0';
          pcVar7[5] = '\0';
          pcVar7[6] = '\0';
          pcVar7[7] = '\0';
          pcVar7[0] = '\0';
          pcVar7[1] = '\0';
          pcVar7[2] = '\0';
          pcVar7[3] = '\0';
          pcVar7[-0xffffffff00000004] = '\0';
          pcVar7[-0xffffffff00000003] = '\0';
          pcVar7[-0xffffffff00000002] = '\0';
          pcVar7[-0xffffffff00000001] = '\0';
          pcVar7[-0xffffffff00000008] = '\0';
          pcVar7[-0xffffffff00000007] = '\0';
          pcVar7[-0xffffffff00000006] = '\0';
          pcVar7[-0xffffffff00000005] = '\0';
          pcVar7[0x14] = '\0';
          pcVar7[0x15] = '\0';
          pcVar7[0x16] = '\0';
          pcVar7[0x17] = '\0';
          pcVar7[0x10] = '\0';
          pcVar7[0x11] = '\0';
          pcVar7[0x12] = '\0';
          pcVar7[0x13] = '\0';
          pcVar7[0xc] = '\0';
          pcVar7[0xd] = '\0';
          pcVar7[0xe] = '\0';
          pcVar7[0xf] = '\0';
          pcVar7[8] = '\0';
          pcVar7[9] = '\0';
          pcVar7[10] = '\0';
          pcVar7[0xb] = '\0';
          *(float *)(pcVar7 + -0x38) = *(float *)(pcVar7 + -0x38) + fVar1 * fVar2;
          *(float *)(pcVar7 + -0x34) = fVar1 * fVar3 + *(float *)(pcVar7 + -0x34);
          *(float *)(pcVar7 + -0x30) = fVar1 * fVar4 + *(float *)(pcVar7 + -0x30);
          *(float *)(pcVar7 + -0x2c) = fVar1 * fVar5 + *(float *)(pcVar7 + -0x2c);
          if (*pcVar8 != '\0') break;
          pcVar7 = pcVar7 + 0x80;
          if (param_3 <= pcVar8) goto switchD_007925bd_caseD_3;
        }
        break;
      case '\x01':
      case '\x02':
        param_2[0x4c] = '\0';
        param_2[0x4d] = '\0';
        param_2[0x4e] = '\0';
        param_2[0x4f] = '\0';
        pcVar8 = param_2 + 0x80;
        param_2[0x48] = '\0';
        param_2[0x49] = '\0';
        param_2[0x4a] = '\0';
        param_2[0x4b] = '\0';
        param_2[0x44] = '\0';
        param_2[0x45] = '\0';
        param_2[0x46] = '\0';
        param_2[0x47] = '\0';
        param_2[0x40] = '\0';
        param_2[0x41] = '\0';
        param_2[0x42] = '\0';
        param_2[0x43] = '\0';
        param_2[0x5c] = '\0';
        param_2[0x5d] = '\0';
        param_2[0x5e] = '\0';
        param_2[0x5f] = '\0';
        param_2[0x58] = '\0';
        param_2[0x59] = '\0';
        param_2[0x5a] = '\0';
        param_2[0x5b] = '\0';
        param_2[0x54] = '\0';
        param_2[0x55] = '\0';
        param_2[0x56] = '\0';
        param_2[0x57] = '\0';
        param_2[0x50] = '\0';
        param_2[0x51] = '\0';
        param_2[0x52] = '\0';
        param_2[0x53] = '\0';
        break;
      case '\x03':
        goto switchD_007925bd_caseD_3;
      default:
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      param_2 = pcVar8;
    } while (pcVar8 < param_3);
switchD_007925bd_caseD_3:
  }
  return;
}

