// rglSound::play_sound(rglSound_properties*) const  macOS 0x100a07f18

void FUN_100a07f18(int *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined *local_40;
  undefined1 local_38;
  undefined8 local_30;
  
  if (DAT_101465228 == 0) {
    uVar2 = param_1[1];
    uVar5 = *(uint *)((long)param_2 + 0xc) | uVar2;
    *(uint *)((long)param_2 + 0xc) = uVar5;
    iVar6 = 1;
    if ((uVar5 & 3) == 0) {
      fVar10 = DAT_101846abc - *(float *)((long)param_2 + 0x14);
      uVar2 = uVar2 >> 4 & 0xf;
      if (uVar2 == 0) {
        fVar11 = 0.3125;
      }
      else {
        fVar11 = (float)uVar2 * 0.0625;
      }
      local_44 = (1.0 - (3.5 / (SQRT((DAT_101846ac0 - *(float *)(param_2 + 3)) *
                                     (DAT_101846ac0 - *(float *)(param_2 + 3)) +
                                     fVar10 * fVar10 +
                                     (DAT_101846ab8 - *(float *)(param_2 + 2)) *
                                     (DAT_101846ab8 - *(float *)(param_2 + 2))) + 3.5)) *
                        (fVar11 * fVar11 * 0.47 + 0.53)) * 255.0;
      fVar10 = (float)_floorf();
      iVar3 = (int)fVar10 + (uint)(0.5 < local_44 - fVar10);
      iVar6 = 2;
      if ((1 < iVar3) && (iVar6 = 0xff, iVar3 < 0x100)) {
        iVar6 = iVar3;
      }
    }
    FMOD::System::getChannelsPlaying(DAT_101846728,(int *)&local_40);
    if ((iVar6 < 0xd2) || ((int)local_40 < 100)) {
      *(int *)((long)param_2 + 0x24) = iVar6;
      if ((long)*param_1 < 0) {
        if (0 < param_1[9]) {
          local_40 = &DAT_1018456f0;
          local_38 = 1;
          FUN_100a64712(&DAT_1018456f0,1);
          uVar7 = 0;
          lVar4 = 0x98;
          do {
            if ((&DAT_101846748)[uVar7] == 0) {
              if (-1 < (int)uVar7) {
                *(long *)(lVar4 + 0x101845710) = param_2[4];
                *(long *)(lVar4 + 0x101845708) = param_2[3];
                *(long *)(lVar4 + 0x101845700) = param_2[2];
                lVar1 = *param_2;
                *(long *)(lVar4 + 0x1018456f8) = param_2[1];
                *(long *)(&DAT_1018456f0 + lVar4) = lVar1;
                piVar8 = param_1 + 6;
                if (*(int **)(param_1 + 6) != (int *)0x0) {
                  piVar8 = *(int **)(param_1 + 6);
                }
                FMOD::System::createStream
                          (DAT_101846728,(char *)piVar8,0x10080,(FMOD_CREATESOUNDEXINFO *)0x0,
                           (Sound **)&local_30);
                (&DAT_101846748)[uVar7] = (void *)CONCAT44(local_30._4_4_,(int)local_30);
                FMOD::Sound::getDefaults
                          ((void *)CONCAT44(local_30._4_4_,(int)local_30),&local_50,&local_4c,
                           &local_48,&local_54);
                FMOD::Sound::setDefaults
                          ((void *)CONCAT44(local_30._4_4_,(int)local_30),local_50,local_4c,local_48
                           ,0xff);
                if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
                  *(undefined4 *)*param_2 = 0xffffffff;
                }
              }
              break;
            }
            lVar4 = lVar4 + 0x28;
            bVar9 = uVar7 < 99;
            uVar7 = uVar7 + 1;
          } while (bVar9);
          FUN_1008df9c8(&local_40);
        }
      }
      else {
        FMOD::System::playSound
                  (DAT_101846728,0xffffffff,*(undefined8 *)(DAT_101846730 + (long)*param_1 * 8),1,
                   &local_40);
        local_30._0_4_ = -1;
        if (local_40 == (undefined *)0x0) {
          if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
            *(undefined4 *)*param_2 = 0xffffffff;
          }
        }
        else {
          FMOD::Channel::getIndex(local_40,(int *)&local_30);
          if ((int *)*param_2 != (int *)0x0) {
            *(int *)*param_2 = (int)local_30;
          }
          FUN_100aad51c(local_40,param_2);
        }
      }
    }
  }
  return;
}

