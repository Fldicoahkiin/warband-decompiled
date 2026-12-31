// FUN_00e4da20  Linux 0xe4da20

void FUN_00e4da20(long param_1,int param_2,undefined4 param_3,uint *param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  (*__glewActiveTexture)(param_2 + 0x84c0);
  glBindTexture(0xde1,param_3);
  uVar1 = param_4[2];
  if ((uVar1 == 0) || ((param_5 & 1) != 0)) {
    uVar1 = *param_4;
    if (uVar1 < 2) {
      glTexParameteri(0xde1,0x2801,0x2600);
    }
    else if (uVar1 == 2) {
      glTexParameteri(0xde1,0x2801,0x2601);
    }
    else {
      uVar3 = 0x2601;
      if (uVar1 == 3) goto LAB_00e4da90;
    }
  }
  else {
    uVar3 = 0x2701;
    if (*param_4 == 3) {
LAB_00e4da90:
      glTexParameteri(0xde1,0x2801,uVar3);
      glTexParameterf(*(undefined4 *)(param_1 + 0xf0),0xde1,0x84fe);
      uVar1 = param_4[1];
      goto joined_r0x00e4db00;
    }
    if (uVar1 == 1) {
      glTexParameteri(0xde1,0x2801,0x2701);
    }
    else if (uVar1 == 2) {
      glTexParameteri(0xde1,0x2801,0x2703);
    }
    else if (uVar1 == 3) {
      uVar3 = 0x2703;
      goto LAB_00e4da90;
    }
  }
  uVar1 = param_4[1];
joined_r0x00e4db00:
  if (uVar1 < 2) {
    glTexParameteri(0xde1,0x2800,0x2600);
  }
  else if (uVar1 == 2) {
    glTexParameteri(0xde1,0x2800,0x2601);
  }
  else if (uVar1 == 3) {
    glTexParameteri(0xde1,0x2800,0x2601);
    glTexParameterf(*(undefined4 *)(param_1 + 0xf0),0xde1,0x84fe);
  }
  uVar2 = d3d_texture_address_mode_to_gl_texture_address_mode(param_4[3]);
  glTexParameteri(0xde1,0x2802,uVar2);
  uVar2 = d3d_texture_address_mode_to_gl_texture_address_mode(param_4[3]);
  glTexParameteri(0xde1,0x2803,uVar2);
  glTexEnvf(param_4[5],0x8500,0x8501);
  return;
}

