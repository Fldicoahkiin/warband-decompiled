// FUN_01112cf0  Linux 0x1112cf0

void FUN_01112cf0(double param_1,double param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long local_e0;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  int local_64;
  
  local_78 = 0;
  local_64 = 0;
  if (0 < (int)param_3[1]) {
    do {
      local_c8 = *(long *)(*param_3 + local_78);
      if ((*(short *)(local_c8 + 0x90) != 2) && (*(double *)(local_c8 + 0x70) < param_1)) {
        *(double *)(local_c8 + 0x70) = *(double *)(local_c8 + 0x70) + param_2;
        local_c8 = *(long *)(*param_3 + local_78);
      }
      local_a0 = 0;
      if (0 < *(int *)(local_c8 + 0x68)) {
        do {
          local_c0 = *(long *)(*(long *)(local_c8 + 0x60) + local_a0 * 8);
          if ((*(short *)(local_c0 + 0x90) != 2) && (*(double *)(local_c0 + 0x70) < param_1)) {
            *(double *)(local_c0 + 0x70) = *(double *)(local_c0 + 0x70) + param_2;
            local_c0 = *(long *)(*(long *)(local_c8 + 0x60) + local_a0 * 8);
          }
          local_98 = 0;
          if (0 < *(int *)(local_c0 + 0x68)) {
            do {
              local_b8 = *(long *)(*(long *)(local_c0 + 0x60) + local_98 * 8);
              if ((*(short *)(local_b8 + 0x90) != 2) && (*(double *)(local_b8 + 0x70) < param_1)) {
                *(double *)(local_b8 + 0x70) = *(double *)(local_b8 + 0x70) + param_2;
                local_b8 = *(long *)(*(long *)(local_c0 + 0x60) + local_98 * 8);
              }
              local_90 = 0;
              if (0 < *(int *)(local_b8 + 0x68)) {
                do {
                  local_b0 = *(long *)(*(long *)(local_b8 + 0x60) + local_90 * 8);
                  if ((*(short *)(local_b0 + 0x90) != 2) && (*(double *)(local_b0 + 0x70) < param_1)
                     ) {
                    *(double *)(local_b0 + 0x70) = *(double *)(local_b0 + 0x70) + param_2;
                    local_b0 = *(long *)(*(long *)(local_b8 + 0x60) + local_90 * 8);
                  }
                  local_88 = 0;
                  if (0 < *(int *)(local_b0 + 0x68)) {
                    do {
                      local_a8 = *(long *)(*(long *)(local_b0 + 0x60) + local_88 * 8);
                      if ((*(short *)(local_a8 + 0x90) != 2) &&
                         (*(double *)(local_a8 + 0x70) < param_1)) {
                        *(double *)(local_a8 + 0x70) = *(double *)(local_a8 + 0x70) + param_2;
                        local_a8 = *(long *)(*(long *)(local_b0 + 0x60) + local_88 * 8);
                      }
                      local_80 = 0;
                      if (0 < *(int *)(local_a8 + 0x68)) {
                        do {
                          local_d0 = *(long *)(*(long *)(local_a8 + 0x60) + local_80 * 8);
                          if ((*(short *)(local_d0 + 0x90) != 2) &&
                             (*(double *)(local_d0 + 0x70) < param_1)) {
                            *(double *)(local_d0 + 0x70) = *(double *)(local_d0 + 0x70) + param_2;
                            local_d0 = *(long *)(*(long *)(local_a8 + 0x60) + local_80 * 8);
                          }
                          local_e0 = 0;
                          if (0 < *(int *)(local_d0 + 0x68)) {
                            do {
                              lVar5 = *(long *)(*(long *)(local_d0 + 0x60) + local_e0 * 8);
                              if ((*(short *)(lVar5 + 0x90) != 2) &&
                                 (*(double *)(lVar5 + 0x70) < param_1)) {
                                *(double *)(lVar5 + 0x70) = *(double *)(lVar5 + 0x70) + param_2;
                                lVar5 = *(long *)(*(long *)(local_d0 + 0x60) + local_e0 * 8);
                              }
                              lVar3 = 0;
                              if (0 < *(int *)(lVar5 + 0x68)) {
                                do {
                                  lVar6 = *(long *)(*(long *)(lVar5 + 0x60) + lVar3 * 8);
                                  if ((*(short *)(lVar6 + 0x90) != 2) &&
                                     (*(double *)(lVar6 + 0x70) < param_1)) {
                                    *(double *)(lVar6 + 0x70) = *(double *)(lVar6 + 0x70) + param_2;
                                    lVar6 = *(long *)(*(long *)(lVar5 + 0x60) + lVar3 * 8);
                                  }
                                  lVar2 = 0;
                                  if (0 < *(int *)(lVar6 + 0x68)) {
                                    do {
                                      lVar4 = *(long *)(*(long *)(lVar6 + 0x60) + lVar2 * 8);
                                      if ((*(short *)(lVar4 + 0x90) != 2) &&
                                         (*(double *)(lVar4 + 0x70) < param_1)) {
                                        *(double *)(lVar4 + 0x70) =
                                             *(double *)(lVar4 + 0x70) + param_2;
                                        lVar4 = *(long *)(*(long *)(lVar6 + 0x60) + lVar2 * 8);
                                      }
                                      FUN_01112cf0(param_1,param_2,lVar4 + 0x60);
                                      iVar1 = (int)lVar2;
                                      lVar2 = lVar2 + 1;
                                    } while (iVar1 + 1 < *(int *)(lVar6 + 0x68));
                                  }
                                  iVar1 = (int)lVar3;
                                  lVar3 = lVar3 + 1;
                                } while (iVar1 + 1 < *(int *)(lVar5 + 0x68));
                              }
                              iVar1 = (int)local_e0 + 1;
                              local_e0 = local_e0 + 1;
                            } while (iVar1 < *(int *)(local_d0 + 0x68));
                          }
                          iVar1 = (int)local_80 + 1;
                          local_80 = local_80 + 1;
                        } while (iVar1 < *(int *)(local_a8 + 0x68));
                      }
                      iVar1 = (int)local_88 + 1;
                      local_88 = local_88 + 1;
                    } while (iVar1 < *(int *)(local_b0 + 0x68));
                  }
                  iVar1 = (int)local_90 + 1;
                  local_90 = local_90 + 1;
                } while (iVar1 < *(int *)(local_b8 + 0x68));
              }
              iVar1 = (int)local_98 + 1;
              local_98 = local_98 + 1;
            } while (iVar1 < *(int *)(local_c0 + 0x68));
          }
          iVar1 = (int)local_a0 + 1;
          local_a0 = local_a0 + 1;
        } while (iVar1 < *(int *)(local_c8 + 0x68));
      }
      local_64 = local_64 + 1;
      local_78 = local_78 + 8;
    } while (local_64 < (int)param_3[1]);
  }
  return;
}

