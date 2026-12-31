// FUN_1008445e0  macOS 0x1008445e0

void FUN_1008445e0(undefined4 param_1,float *param_2,undefined8 param_3,long param_4)

{
  float fVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  size_t sVar5;
  uint uVar6;
  char **ppcVar7;
  float fVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  float fVar12;
  undefined1 local_168 [256];
  char *local_68;
  char *apcStack_60 [4];
  undefined8 uStack_40;
  long local_38;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  switch(param_1) {
  case 1:
    if (*(char *)param_2 == '\0') {
      pcVar10 = "false";
    }
    else {
      pcVar10 = "true";
    }
    FUN_1008177c0(param_3,pcVar10);
    break;
  case 2:
    fVar8 = (float)(int)*(char *)param_2;
    pcVar10 = "%c";
    goto LAB_10084471c;
  case 3:
    fVar8 = (float)(int)*(char *)param_2;
    goto LAB_10084470a;
  case 4:
    fVar8 = (float)(uint)*(byte *)param_2;
    pcVar10 = "%u";
    goto LAB_10084471c;
  case 5:
    fVar8 = (float)(int)*(short *)param_2;
    goto LAB_10084470a;
  case 6:
    fVar8 = (float)(uint)*(ushort *)param_2;
    pcVar10 = "%u";
    goto LAB_10084471c;
  case 7:
    fVar8 = *param_2;
LAB_10084470a:
    pcVar10 = "%i";
    goto LAB_10084471c;
  case 8:
    fVar8 = *param_2;
    pcVar10 = "%u";
LAB_10084471c:
    FUN_100817940(param_3,pcVar10,fVar8);
    break;
  case 9:
    uVar9 = *(undefined8 *)param_2;
    pcVar10 = "%lli";
    goto LAB_100844735;
  case 10:
  case 0x1e:
    uVar9 = *(undefined8 *)param_2;
    pcVar10 = "%llu";
LAB_100844735:
    FUN_100817940(param_3,pcVar10,uVar9);
    break;
  case 0xb:
    fVar8 = *param_2;
    goto LAB_100844ae7;
  case 0xc:
  case 0xd:
    FUN_100817940((double)*param_2,(double)param_2[1],(double)param_2[2],(double)param_2[3],param_3,
                  "(%f %f %f %f)");
    break;
  case 0xe:
  case 0xf:
    FUN_100817940((double)*param_2,(double)param_2[1],(double)param_2[2],param_3,"(%f %f %f)");
    FUN_100817940((double)param_2[4],(double)param_2[5],(double)param_2[6],param_3,"(%f %f %f)");
    goto LAB_1008447b0;
  case 0x10:
    FUN_100817940((double)*param_2,(double)param_2[1],(double)param_2[2],param_3,"(%f %f %f)");
    FUN_100817940((double)param_2[4],(double)param_2[5],(double)param_2[6],(double)param_2[7],
                  param_3,"(%f %f %f %f)");
LAB_1008447b0:
    fVar8 = param_2[8];
    fVar1 = param_2[9];
    fVar12 = param_2[10];
LAB_100844930:
    FUN_100817940((double)fVar8,(double)fVar1,(double)fVar12,param_3,"(%f %f %f)");
    break;
  case 0x11:
    FUN_100817940((double)*param_2,(double)param_2[1],(double)param_2[2],(double)param_2[3],param_3,
                  "(%f %f %f %f)");
    FUN_100817940((double)param_2[4],(double)param_2[5],(double)param_2[6],(double)param_2[7],
                  param_3,"(%f %f %f %f)");
    FUN_100817940((double)param_2[8],(double)param_2[9],(double)param_2[10],(double)param_2[0xb],
                  param_3,"(%f %f %f %f)");
    FUN_100817940((double)param_2[0xc],(double)param_2[0xd],(double)param_2[0xe],
                  (double)param_2[0xf],param_3,"(%f %f %f %f)");
    break;
  case 0x12:
    FUN_100817940((double)*param_2,(double)param_2[1],(double)param_2[2],param_3,"(%f %f %f)");
    FUN_100817940((double)param_2[4],(double)param_2[5],(double)param_2[6],param_3,"(%f %f %f)");
    FUN_100817940((double)param_2[8],(double)param_2[9],(double)param_2[10],param_3,"(%f %f %f)");
    fVar8 = param_2[0xc];
    fVar1 = param_2[0xd];
    fVar12 = param_2[0xe];
    goto LAB_100844930;
  case 0x14:
    uVar4 = (**(code **)(**(long **)(param_4 + 0x30) + 0x10))
                      (*(long **)(param_4 + 0x30),*(undefined8 *)param_2,local_168,0x100);
    FUN_100817af0(param_3,local_168,uVar4);
    break;
  case 0x1d:
    FUN_100817940(param_3,"<hkcstring>");
    pcVar10 = *(char **)param_2;
    if (pcVar10 == (char *)0x0) goto LAB_100844c6a;
    cVar3 = *pcVar10;
    pcVar11 = pcVar10;
    if (cVar3 != '\0') {
      do {
        uVar6 = (uint)cVar3;
        if (((int)uVar6 < 0x15) || (cVar3 == '\x7f')) {
          FUN_100817af0(param_3,pcVar10,(int)pcVar11 - (int)pcVar10);
          FUN_100817940(param_3,"&#%u;",*pcVar11);
LAB_100844ac9:
          pcVar10 = pcVar11 + 1;
        }
        else if ((uVar6 < 0x3f) && ((0x500000c400000000U >> ((ulong)uVar6 & 0x3f) & 1) != 0)) {
          FUN_100817af0(param_3,pcVar10,(int)pcVar11 - (int)pcVar10);
          uStack_40 = 0;
          local_68 = "<&lt;";
          apcStack_60[0] = ">&gt;";
          apcStack_60[1] = "&&amp;";
          apcStack_60[2] = "\"&quot;";
          apcStack_60[3] = "\'&apos;";
          ppcVar7 = apcStack_60;
          pcVar10 = "<&lt;";
          do {
            if (*pcVar10 == *pcVar11) {
              sVar5 = _strlen(pcVar10 + 1);
              FUN_100817af0(param_3,pcVar10 + 1,sVar5 & 0xffffffff);
              break;
            }
            pcVar10 = *ppcVar7;
            ppcVar7 = ppcVar7 + 1;
          } while (pcVar10 != (char *)0x0);
          goto LAB_100844ac9;
        }
        pcVar11 = pcVar11 + 1;
        cVar3 = *pcVar11;
      } while (cVar3 != '\0');
    }
LAB_100844c8f:
    FUN_100817af0(param_3,pcVar10,(int)pcVar11 - (int)pcVar10);
    goto LAB_100844c9d;
  case 0x20:
    fVar8 = (float)((uint)*(ushort *)param_2 << 0x10);
LAB_100844ae7:
    FUN_100817940((double)fVar8,param_3,"%f");
    break;
  case 0x21:
    FUN_100817940(param_3,"<hkcstring>");
    pcVar10 = (char *)(*(ulong *)param_2 & 0xfffffffffffffffe);
    if (pcVar10 != (char *)0x0) {
      cVar3 = *pcVar10;
      pcVar11 = pcVar10;
      if (cVar3 != '\0') {
        do {
          uVar6 = (uint)cVar3;
          if (((int)uVar6 < 0x15) || (cVar3 == '\x7f')) {
            FUN_100817af0(param_3,pcVar10,(int)pcVar11 - (int)pcVar10);
            FUN_100817940(param_3,"&#%u;",*pcVar11);
LAB_100844c59:
            pcVar10 = pcVar11 + 1;
          }
          else if ((uVar6 < 0x3f) && ((0x500000c400000000U >> ((ulong)uVar6 & 0x3f) & 1) != 0)) {
            FUN_100817af0(param_3,pcVar10,(int)pcVar11 - (int)pcVar10);
            uStack_40 = 0;
            local_68 = "<&lt;";
            apcStack_60[0] = ">&gt;";
            apcStack_60[1] = "&&amp;";
            apcStack_60[2] = "\"&quot;";
            apcStack_60[3] = "\'&apos;";
            ppcVar7 = apcStack_60;
            pcVar10 = "<&lt;";
            do {
              if (*pcVar10 == *pcVar11) {
                sVar5 = _strlen(pcVar10 + 1);
                FUN_100817af0(param_3,pcVar10 + 1,sVar5 & 0xffffffff);
                break;
              }
              pcVar10 = *ppcVar7;
              ppcVar7 = ppcVar7 + 1;
            } while (pcVar10 != (char *)0x0);
            goto LAB_100844c59;
          }
          pcVar11 = pcVar11 + 1;
          cVar3 = *pcVar11;
        } while (cVar3 != '\0');
      }
      goto LAB_100844c8f;
    }
LAB_100844c6a:
    FUN_1008177c0(param_3,"&#9216;");
LAB_100844c9d:
    FUN_100817940(param_3,"</hkcstring>");
  }
  if (*(long *)puVar2 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

