// rglTexture::restore_Imp()  Linux 0xdfedf0

/* rglTexture::restore_Imp() */

undefined8 __thiscall rglTexture::restore_Imp(rglTexture *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  long in_FS_OFFSET;
  undefined4 local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0xac] != (rglTexture)0x0) goto LAB_00dfee60;
  iVar1 = *(int *)(this + 0xb4);
  iVar5 = *(int *)(this + 0xcc);
  *(undefined4 *)(this + 0xe0) = 0xffffffff;
  *(undefined4 *)(this + 0xe4) = 0xffffffff;
  *(int *)(this + 0xd0) = iVar5;
  if (iVar1 == 2) {
    (*__glewGenRenderbuffers)(1,this + 0x108);
    (*__glewBindRenderbuffer)(0x8d41,*(undefined4 *)(this + 0x108));
    (*__glewRenderbufferStorage)
              (0x8d41,0x81a6,*(undefined4 *)(this + 0xc0),*(undefined4 *)(this + 0xc4));
    (*__glewBindRenderbuffer)(0x8d41,0);
    this[0xac] = (rglTexture)0x1;
    goto LAB_00dfee60;
  }
  if (iVar1 == 3) {
    *(undefined4 *)(this + 0xbc) = 1;
    *(undefined4 *)(this + 0xc4) = *(undefined4 *)(this + 0xc0);
    failedAssert("/home/taleworlds/Develop/MBExp/rgl/rglTexture.cpp",0x341,"Not implemented yet!");
    goto LAB_00dfee60;
  }
  if (iVar1 != 1) goto LAB_00dfee60;
  if (*(long *)(this + 0xd8) == 0) {
    *(undefined4 *)(this + 0xbc) = 1;
    puVar4 = operator_new__(4);
    iVar5 = *(int *)(this + 0xcc);
    *(undefined4 **)(this + 0xd8) = puVar4;
    *puVar4 = 0xffffffff;
  }
  if (((iVar5 - 0x4bU & 0xfffffffd) == 0) || (iVar5 == 0x50)) {
    puVar4 = *(undefined4 **)(this + 0xd8);
    uVar2 = *(undefined4 *)(this + 0xc4);
    uVar3 = *(undefined4 *)(this + 0xc0);
    (*__glewActiveTexture)(0x84c9);
    glGenTextures(1,&local_44);
    glBindTexture(0xde1,local_44);
    if (iVar5 == 0x1c) {
      glTexImage2D(0xde1,0,0x8229,uVar3,uVar2,0,0x1903,0x1401,0);
    }
    else if (iVar5 == 0x6f) {
      glTexImage2D(0xde1,0,0x822d,uVar3,uVar2,0,0x1903,0x1406,0);
    }
    else if (iVar5 == 0x72) {
      glTexImage2D(0xde1,0,0x822e,uVar3,uVar2,0,0x1903,0x1406,0);
    }
    else if (iVar5 == 0x70) {
      glTexImage2D(0xde1,0,0x822f,uVar3,uVar2,0,0x8227,0x1406,0);
    }
    else if (iVar5 == 0x71) {
LAB_00dff4dd:
      glTexImage2D(0xde1,0,0x881a,uVar3,uVar2,0,0x1908,0x1406,0);
    }
    else if (iVar5 == 0x50) {
      glTexImage2D(0xde1,0,0x81a5,uVar3,uVar2,0,0x1902,0x1401,0);
    }
    else if ((iVar5 == 0x4b) || (iVar5 == 0x4d)) {
      glTexImage2D(0xde1,0,0x81a6,uVar3,uVar2,0,0x1902,0x1401,0);
    }
    else if (iVar5 == 0x15) {
      glTexImage2D(0xde1,0,0x8058,uVar3,uVar2,0,0x1908,0x1401,0);
    }
    else if (iVar5 == 0x16) {
      glTexImage2D(0xde1,0,0x8051,uVar3,uVar2,0,0x1907,0x1401,0);
    }
    else if (iVar5 == 0x24) goto LAB_00dff4dd;
    glTexParameteri(0xde1,0x2803,0x812f);
    glTexParameteri(0xde1,0x2802,0x812f);
    glTexParameteri(0xde1,0x2800,0x2600);
    glTexParameteri(0xde1,0x2801,0x2600);
    glTexParameteri(0xde1,0x813d,0);
    *puVar4 = local_44;
  }
  else {
    if (*(int *)(this + 0xd4) == 0) {
      puVar4 = *(undefined4 **)(this + 0xd8);
      uVar2 = *(undefined4 *)(this + 0xc4);
      uVar3 = *(undefined4 *)(this + 0xc0);
      (*__glewActiveTexture)(0x84c9);
      glGenTextures(1,&local_44);
      glBindTexture(0xde1,local_44);
      if (iVar5 == 0x1c) {
        glTexImage2D(0xde1,0,0x8229,uVar3,uVar2,0,0x1903,0x1401,0);
      }
      else if (iVar5 == 0x6f) {
        glTexImage2D(0xde1,0,0x822d,uVar3,uVar2,0,0x1903,0x1406,0);
      }
      else if (iVar5 == 0x72) {
        glTexImage2D(0xde1,0,0x822e,uVar3,uVar2,0,0x1903,0x1406,0);
      }
      else if (iVar5 == 0x70) {
        glTexImage2D(0xde1,0,0x822f,uVar3,uVar2,0,0x8227,0x1406,0);
      }
      else if (iVar5 == 0x71) {
LAB_00dff1d8:
        glTexImage2D(0xde1,0,0x881a,uVar3,uVar2,0,0x1908,0x1406,0);
      }
      else if ((iVar5 == 0x4b) || (iVar5 == 0x4d)) {
        glTexImage2D(0xde1,0,0x81a6,uVar3,uVar2,0,0x1902,0x1401,0);
      }
      else if (iVar5 == 0x15) {
        glTexImage2D(0xde1,0,0x8058,uVar3,uVar2,0,0x1908,0x1401,0);
      }
      else if (iVar5 == 0x16) {
        glTexImage2D(0xde1,0,0x8051,uVar3,uVar2,0,0x1907,0x1401,0);
      }
      else if (iVar5 == 0x24) goto LAB_00dff1d8;
      glTexParameteri(0xde1,0x2803,0x812f);
      glTexParameteri(0xde1,0x2802,0x812f);
      glTexParameteri(0xde1,0x2800,0x2600);
      glTexParameteri(0xde1,0x2801,0x2600);
      glTexParameteri(0xde1,0x813d,0);
      *puVar4 = local_44;
    }
    else {
      uVar2 = *(undefined4 *)(this + 0xc4);
      uVar3 = *(undefined4 *)(this + 0xc0);
      (*__glewActiveTexture)(0x84c9);
      glGenTextures(1,&local_44);
      glBindTexture(0xde1,local_44);
      if (iVar5 == 0x1c) {
        glTexImage2D(0xde1,0,0x8229,uVar3,uVar2,0,0x1903,0x1401,0);
      }
      else if (iVar5 == 0x6f) {
        glTexImage2D(0xde1,0,0x822d,uVar3,uVar2,0,0x1903,0x1406,0);
      }
      else if (iVar5 == 0x72) {
        glTexImage2D(0xde1,0,0x822e,uVar3,uVar2,0,0x1903,0x1406,0);
      }
      else if (iVar5 == 0x70) {
        glTexImage2D(0xde1,0,0x822f,uVar3,uVar2,0,0x8227,0x1406,0);
      }
      else if (iVar5 == 0x71) {
LAB_00dff5a9:
        glTexImage2D(0xde1,0,0x881a,uVar3,uVar2,0,0x1908,0x1406,0);
      }
      else if ((iVar5 == 0x4b) || (iVar5 == 0x4d)) {
        glTexImage2D(0xde1,0,0x81a6,uVar3,uVar2,0,0x1902,0x1401,0);
      }
      else if (iVar5 == 0x15) {
        glTexImage2D(0xde1,0,0x8058,uVar3,uVar2,0,0x1908,0x1401,0);
      }
      else if (iVar5 == 0x16) {
        glTexImage2D(0xde1,0,0x8051,uVar3,uVar2,0,0x1907,0x1401,0);
      }
      else if (iVar5 == 0x24) goto LAB_00dff5a9;
      glTexParameteri(0xde1,0x2803,0x812f);
      glTexParameteri(0xde1,0x2802,0x812f);
      glTexParameteri(0xde1,0x2800,0x2600);
      glTexParameteri(0xde1,0x2801,0x2600);
      glTexParameteri(0xde1,0x813d,0);
      *(undefined4 *)(this + 0xe4) = local_44;
    }
    (*__glewGenRenderbuffers)(1,this + 0x108);
    (*__glewBindRenderbuffer)(0x8d41,*(undefined4 *)(this + 0x108));
    (*__glewRenderbufferStorage)
              (0x8d41,0x81a6,*(undefined4 *)(this + 0xc0),*(undefined4 *)(this + 0xc4));
    (*__glewBindRenderbuffer)(0x8d41,0);
  }
  this[0xac] = (rglTexture)0x0;
  *(undefined4 *)(this + 0x10c) = 0;
  if (*(int *)(this + 0xd4) == 0) {
    uVar2 = *(undefined4 *)(this + 0xc4);
    uVar3 = *(undefined4 *)(this + 0xc0);
    (*__glewActiveTexture)(0x84c9);
    glGenTextures(1,&local_44);
    glBindTexture(0xde1,local_44);
    glTexImage2D(0xde1,0,0x8058,uVar3,uVar2,0,0x1908,0x1401,0);
    glTexParameteri(0xde1,0x2803,0x812f);
    glTexParameteri(0xde1,0x2802,0x812f);
    glTexParameteri(0xde1,0x2800,0x2600);
    glTexParameteri(0xde1,0x2801,0x2600);
    glTexParameteri(0xde1,0x813d,0);
    *(undefined4 *)(this + 0xe4) = local_44;
  }
  this[0xac] = (rglTexture)0x1;
LAB_00dfee60:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

