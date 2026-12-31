// rglResource_manager::export_recent_resources_to_stream(rglIO_Stream&)  Linux 0xe36600

/* rglResource_manager::export_recent_resources_to_stream(rglIO_Stream&) */

void __thiscall
rglResource_manager::export_recent_resources_to_stream
          (rglResource_manager *this,rglIO_Stream *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  char *pcVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long in_FS_OFFSET;
  uint local_114;
  ulong local_110;
  undefined4 local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  long local_e0;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_100 = 1;
  (**(code **)(*(long *)param_1 + 0x20))(param_1,"rfver ");
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_100);
  lVar5 = *(long *)(this + 0x568);
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  if (*(long *)(this + 0x570) - lVar5 >> 3 != 0) {
    uVar7 = 0;
    do {
      lVar9 = uVar7 * 8;
      iVar1 = (**(code **)(**(long **)(lVar5 + uVar7 * 8) + 0x10))();
      if (iVar1 == 2) {
        local_fc = local_fc + 1;
      }
      else {
        iVar1 = (**(code **)(**(long **)(*(long *)(this + 0x568) + uVar7 * 8) + 0x10))();
        if (iVar1 == 4) {
          local_f8 = local_f8 + 1;
        }
        else {
          iVar1 = (**(code **)(**(long **)(*(long *)(this + 0x568) + lVar9) + 0x10))();
          if (iVar1 == 3) {
            local_f4 = local_f4 + 1;
          }
          else {
            iVar1 = (**(code **)(**(long **)(*(long *)(this + 0x568) + lVar9) + 0x10))();
            if (iVar1 == 1) {
              local_f0 = local_f0 + 1;
            }
            else {
              iVar1 = (**(code **)(**(long **)(*(long *)(this + 0x568) + lVar9) + 0x10))();
              if (iVar1 == 6) {
                local_ec = local_ec + 1;
              }
              else {
                iVar1 = (**(code **)(**(long **)(*(long *)(this + 0x568) + lVar9) + 0x10))();
                if (iVar1 == 7) {
                  local_e8 = local_e8 + 1;
                }
                else {
                  iVar1 = (**(code **)(**(long **)(*(long *)(this + 0x568) + lVar9) + 0x10))();
                  if (iVar1 == 8) {
                    local_e4 = local_e4 + 1;
                  }
                }
              }
            }
          }
        }
      }
      lVar5 = *(long *)(this + 0x568);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (ulong)(*(long *)(this + 0x570) - lVar5 >> 3));
    if (local_fc != 0) {
      uVar7 = 0;
      (**(code **)(*(long *)param_1 + 0x20))(param_1,"texture");
      (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_fc);
      lVar5 = *(long *)(this + 0x568);
      if (*(long *)(this + 0x570) - lVar5 >> 3 != 0) {
        do {
          iVar1 = (**(code **)(**(long **)(lVar5 + uVar7 * 8) + 0x10))();
          if (iVar1 == 2) {
            lVar5 = *(long *)(*(long *)(this + 0x568) + uVar7 * 8);
            (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar5 + 8);
            (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar5 + 0xb8);
          }
          lVar5 = *(long *)(this + 0x568);
          uVar7 = uVar7 + 1;
        } while (uVar7 < (ulong)(*(long *)(this + 0x570) - lVar5 >> 3));
      }
    }
    if (local_f8 != 0) {
      (**(code **)(*(long *)param_1 + 0x20))(param_1,"shader");
      (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_f8);
      lVar5 = *(long *)(this + 0x568);
      if (*(long *)(this + 0x570) - lVar5 >> 3 != 0) {
        uVar7 = 0;
        do {
          iVar1 = (**(code **)(**(long **)(lVar5 + uVar7 * 8) + 0x10))();
          if (iVar1 == 4) {
            plVar3 = *(long **)(*(long *)(this + 0x568) + uVar7 * 8);
            if (*(code **)(*plVar3 + 0x20) == rglShader::write) {
              iVar1 = 0;
              (**(code **)(*(long *)param_1 + 0x18))(param_1,plVar3 + 1);
              (**(code **)(*(long *)param_1 + 0x38))(param_1,(long)plVar3 + 0xac);
              (**(code **)(*(long *)param_1 + 0x38))(param_1,(long)plVar3 + 0xb4);
              (**(code **)(*(long *)param_1 + 0x18))(param_1,plVar3 + 0x51);
              (**(code **)(*(long *)param_1 + 0x30))(param_1,plVar3 + 0x17);
              plVar2 = plVar3 + 0x18;
              if (0 < (int)plVar3[0x17]) {
                do {
                  iVar1 = iVar1 + 1;
                  (**(code **)(*(long *)param_1 + 0x18))(param_1,plVar2);
                  plVar2 = plVar2 + 0x13;
                } while (iVar1 < (int)plVar3[0x17]);
              }
              (**(code **)(*(long *)param_1 + 0x30))(param_1,plVar3 + 0x6e);
              if (0 < (int)plVar3[0x6e]) {
                plVar2 = plVar3 + 100;
                iVar1 = 0;
                do {
                  iVar1 = iVar1 + 1;
                  (**(code **)(*(long *)param_1 + 0x30))(param_1,plVar2);
                  (**(code **)(*(long *)param_1 + 0x38))(param_1,(long)plVar2 + 4);
                  (**(code **)(*(long *)param_1 + 0x38))(param_1,plVar2 + 1);
                  lVar5 = (long)plVar2 + 0xc;
                  plVar2 = (long *)((long)plVar2 + 0x14);
                  (**(code **)(*(long *)param_1 + 0x38))(param_1,lVar5);
                } while (iVar1 < (int)plVar3[0x6e]);
              }
            }
            else {
              (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
            }
          }
          lVar5 = *(long *)(this + 0x568);
          uVar7 = uVar7 + 1;
        } while (uVar7 < (ulong)(*(long *)(this + 0x570) - lVar5 >> 3));
      }
    }
  }
  if (local_f4 != 0) {
    (**(code **)(*(long *)param_1 + 0x20))(param_1,"material");
    (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_f4);
    lVar5 = *(long *)(this + 0x568);
    if (*(long *)(this + 0x570) - lVar5 >> 3 != 0) {
      uVar7 = 0;
      do {
        iVar1 = (**(code **)(**(long **)(lVar5 + uVar7 * 8) + 0x10))();
        if (iVar1 == 3) {
          plVar3 = *(long **)(*(long *)(this + 0x568) + uVar7 * 8);
          if (*(code **)(*plVar3 + 0x20) == rglMaterial::write) {
            plVar2 = plVar3 + 0x2e;
            (**(code **)(*(long *)param_1 + 0x18))(param_1,plVar3 + 1);
            (**(code **)(*(long *)param_1 + 0x38))(param_1,plVar3 + 0x16);
            (**(code **)(*(long *)param_1 + 0x18))(param_1,plVar3 + 0x17);
            do {
              if (*plVar2 == 0) {
                (**(code **)(*(long *)param_1 + 0x20))(param_1,"none");
              }
              else {
                rglString::rglString(local_d8,"");
                lVar5 = *plVar2;
                if (0 < *(int *)(lVar5 + 0x1c)) {
                  uVar6 = 0;
                  do {
                    /* try { // try from 00e37286 to 00e372ab has its CatchHandler @ 00e37354 */
                    pcVar4 = (char *)rglString::operator[]((rglString *)(lVar5 + 8),uVar6);
                    if (*pcVar4 == '.') break;
                    pcVar4 = (char *)rglString::operator[]((rglString *)(*plVar2 + 8),uVar6);
                    rglString::append(local_d8,*pcVar4);
                    lVar5 = *plVar2;
                    uVar6 = uVar6 + 1;
                  } while ((int)uVar6 < *(int *)(lVar5 + 0x1c));
                }
                    /* try { // try from 00e3721b to 00e3721d has its CatchHandler @ 00e37354 */
                (**(code **)(*(long *)param_1 + 0x18))(param_1,local_d8);
                rglString::~rglString(local_d8);
              }
              plVar2 = plVar2 + 1;
            } while (plVar2 != plVar3 + 0x33);
            plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,plVar3 + 0x2c);
            plVar2 = (long *)(**(code **)(*plVar2 + 0x60))(plVar2,plVar3 + 0x2a);
            plVar2 = (long *)(**(code **)(*plVar2 + 0x60))(plVar2,(long)plVar3 + 0x154);
            (**(code **)(*plVar2 + 0x60))(plVar2,plVar3 + 0x2b);
          }
          else {
            (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
          }
        }
        lVar5 = *(long *)(this + 0x568);
        uVar7 = uVar7 + 1;
      } while (uVar7 < (ulong)(*(long *)(this + 0x570) - lVar5 >> 3));
    }
  }
  if (local_f0 != 0) {
    (**(code **)(*(long *)param_1 + 0x20))(param_1,"mesh");
    (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_f0);
    lVar5 = *(long *)(this + 0x568);
    if (*(long *)(this + 0x570) - lVar5 >> 3 != 0) {
      uVar7 = 0;
      do {
        iVar1 = (**(code **)(**(long **)(lVar5 + uVar7 * 8) + 0x10))();
        if (iVar1 == 1) {
          ::operator<<(param_1,*(rglMesh **)(*(long *)(this + 0x568) + uVar7 * 8));
        }
        lVar5 = *(long *)(this + 0x568);
        uVar7 = uVar7 + 1;
      } while (uVar7 < (ulong)(*(long *)(this + 0x570) - lVar5 >> 3));
    }
  }
  if (local_ec != 0) {
    (**(code **)(*(long *)param_1 + 0x20))(param_1,"body");
    (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_ec);
    lVar5 = *(long *)(this + 0x568);
    if (*(long *)(this + 0x570) - lVar5 >> 3 != 0) {
      uVar7 = 0;
      do {
        iVar1 = (**(code **)(**(long **)(lVar5 + uVar7 * 8) + 0x10))();
        if (iVar1 == 6) {
          lVar5 = *(long *)(*(long *)(this + 0x568) + uVar7 * 8);
          rglString::rglString(local_d8);
                    /* try { // try from 00e36ff1 to 00e37082 has its CatchHandler @ 00e3736e */
          (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar5 + 8);
          iVar1 = (**(code **)(**(long **)(lVar5 + 0xb0) + 0x10))();
          if (iVar1 == 3) {
            (**(code **)(*(long *)param_1 + 0x20))(param_1,"composite");
          }
          else {
            iVar1 = (**(code **)(**(long **)(lVar5 + 0xb0) + 0x10))();
            if (iVar1 == 0) {
                    /* try { // try from 00e372e6 to 00e372fb has its CatchHandler @ 00e3736e */
              (**(code **)(*(long *)param_1 + 0x20))(param_1,"sphere");
            }
            else {
              iVar1 = (**(code **)(**(long **)(lVar5 + 0xb0) + 0x10))();
              if (iVar1 == 1) {
                    /* try { // try from 00e37326 to 00e3734e has its CatchHandler @ 00e3736e */
                (**(code **)(*(long *)param_1 + 0x20))(param_1,"capsule");
              }
              else {
                iVar1 = (**(code **)(**(long **)(lVar5 + 0xb0) + 0x10))();
                if (iVar1 == 2) {
                  (**(code **)(*(long *)param_1 + 0x20))(param_1,"face");
                }
                else {
                  iVar1 = (**(code **)(**(long **)(lVar5 + 0xb0) + 0x10))();
                  if (iVar1 == 4) {
                    (**(code **)(*(long *)param_1 + 0x20))(param_1,"manifold");
                  }
                  else {
                    rgl_error("unrecognized body part");
                  }
                }
              }
            }
          }
          (**(code **)(**(long **)(lVar5 + 0xb0) + 0x28))(*(long **)(lVar5 + 0xb0),param_1);
          rglString::~rglString(local_d8);
        }
        lVar5 = *(long *)(this + 0x568);
        uVar7 = uVar7 + 1;
      } while (uVar7 < (ulong)(*(long *)(this + 0x570) - lVar5 >> 3));
    }
  }
  if (local_e8 != 0) {
    (**(code **)(*(long *)param_1 + 0x20))(param_1,"skeleton");
    (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_e8);
    lVar5 = *(long *)(this + 0x568);
    if (*(long *)(this + 0x570) - lVar5 >> 3 != 0) {
      uVar7 = 0;
      do {
        iVar1 = (**(code **)(**(long **)(lVar5 + uVar7 * 8) + 0x10))();
        if (iVar1 == 7) {
          lVar5 = *(long *)(*(long *)(this + 0x568) + uVar7 * 8);
          (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar5 + 8);
          (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar5 + 0xac);
          if (0 < *(int *)(lVar5 + 0xac)) {
            lVar9 = 0;
            iVar1 = 0;
            do {
              lVar8 = lVar9 + *(long *)(lVar5 + 0xb8);
              iVar1 = iVar1 + 1;
              lVar9 = lVar9 + 0x1c0;
              (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar8 + 4);
              (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar8 + 0x90);
              (**(code **)(*(long *)param_1 + 0x38))(param_1,lVar8 + 8);
              plVar3 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar8 + 0xc);
              plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,lVar8 + 0x10);
              (**(code **)(*plVar3 + 0x60))(plVar3,lVar8 + 0x14);
              plVar3 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar8 + 0x1c);
              plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,lVar8 + 0x20);
              (**(code **)(*plVar3 + 0x60))(plVar3,lVar8 + 0x24);
              plVar3 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar8 + 0x2c);
              plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,lVar8 + 0x30);
              (**(code **)(*plVar3 + 0x60))(plVar3,lVar8 + 0x34);
              plVar3 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar8 + 0x3c);
              plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,lVar8 + 0x40);
              (**(code **)(*plVar3 + 0x60))(plVar3,lVar8 + 0x44);
            } while (iVar1 < *(int *)(lVar5 + 0xac));
          }
        }
        lVar5 = *(long *)(this + 0x568);
        uVar7 = uVar7 + 1;
      } while (uVar7 < (ulong)(*(long *)(this + 0x570) - lVar5 >> 3));
    }
  }
  if (local_e4 != 0) {
    (**(code **)(*(long *)param_1 + 0x20))(param_1,"skeleton_anim");
    (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_e4);
    lVar5 = *(long *)(this + 0x568);
    if (*(long *)(this + 0x570) - lVar5 >> 3 != 0) {
      local_110 = 0;
      do {
        iVar1 = (**(code **)(**(long **)(lVar5 + local_110 * 8) + 0x10))();
        if (iVar1 == 8) {
          lVar5 = *(long *)(*(long *)(this + 0x568) + local_110 * 8);
          (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar5 + 8);
          local_e0 = (*(long *)(lVar5 + 0xb8) - *(long *)(lVar5 + 0xb0) >> 3) * 0x6db6db6db6db6db7;
          (**(code **)(*(long *)param_1 + 0x40))(param_1,&local_e0);
          lVar9 = *(long *)(lVar5 + 0xb0);
          local_114 = 0;
          uVar7 = 0;
          if ((*(long *)(lVar5 + 0xb8) - lVar9 >> 3) * 0x6db6db6db6db6db7 != 0) {
            do {
              plVar3 = (long *)(lVar9 + uVar7 * 0x38);
              if ((*(byte *)(lVar5 + 0xca) & 1) != 0) {
                (**(code **)(*(long *)param_1 + 0x30))(param_1,plVar3 + 6);
              }
              if (((int)plVar3[6] != 0) &&
                 ((**(code **)(*(long *)param_1 + 0x30))(param_1,plVar3 + 5), 0 < (int)plVar3[5])) {
                lVar9 = 0;
                iVar1 = 0;
                do {
                  (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar9 + plVar3[4]);
                  lVar8 = plVar3[3] + lVar9 * 4;
                  lVar9 = lVar9 + 4;
                  plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar8);
                  plVar2 = (long *)(**(code **)(*plVar2 + 0x60))(plVar2,lVar8 + 4);
                  (**(code **)(*plVar2 + 0x60))(plVar2,lVar8 + 8);
                  iVar1 = iVar1 + 1;
                } while (iVar1 < (int)plVar3[5]);
              }
              (**(code **)(*(long *)param_1 + 0x30))(param_1,plVar3 + 2);
              if (0 < (int)plVar3[2]) {
                lVar9 = 0;
                iVar1 = 0;
                do {
                  iVar1 = iVar1 + 1;
                  (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar9 + plVar3[1]);
                  lVar8 = *plVar3 + lVar9 * 4;
                  lVar9 = lVar9 + 4;
                  plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar8 + 4);
                  plVar2 = (long *)(**(code **)(*plVar2 + 0x60))(plVar2,lVar8 + 8);
                  plVar2 = (long *)(**(code **)(*plVar2 + 0x60))(plVar2,lVar8 + 0xc);
                  (**(code **)(*plVar2 + 0x60))(plVar2,lVar8);
                } while (iVar1 < (int)plVar3[2]);
              }
              local_114 = local_114 + 1;
              uVar7 = (ulong)local_114;
              lVar9 = *(long *)(lVar5 + 0xb0);
            } while (uVar7 < (ulong)((*(long *)(lVar5 + 0xb8) - lVar9 >> 3) * 0x6db6db6db6db6db7));
          }
          (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar5 + 0xe0);
          if (0 < *(int *)(lVar5 + 0xe0)) {
            lVar9 = 0;
            iVar1 = 0;
            do {
              (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar9 + *(long *)(lVar5 + 0xd8));
              lVar8 = *(long *)(lVar5 + 0xd0) + lVar9 * 4;
              lVar9 = lVar9 + 4;
              plVar3 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar8);
              plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,lVar8 + 4);
              (**(code **)(*plVar3 + 0x60))(plVar3,lVar8 + 8);
              iVar1 = iVar1 + 1;
            } while (iVar1 < *(int *)(lVar5 + 0xe0));
          }
        }
        lVar5 = *(long *)(this + 0x568);
        local_110 = local_110 + 1;
      } while (local_110 < (ulong)(*(long *)(this + 0x570) - lVar5 >> 3));
    }
  }
  (**(code **)(*(long *)param_1 + 0x20))(param_1,"end");
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

