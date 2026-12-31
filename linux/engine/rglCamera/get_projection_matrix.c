// rglCamera::get_projection_matrix() const  Linux 0xe31e60

/* rglCamera::get_projection_matrix() const */

void rglCamera::get_projection_matrix(void *result,rglCamera *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar5 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[1] == (rglCamera)0x0) {
    if (*this == (rglCamera)0x0) {
      fVar6 = *(float *)(this + 0x10c);
      *(undefined8 *)((long)result + 8) = 0;
      fVar1 = *(float *)(this + 0x108);
      *(undefined8 *)((long)result + 0x18) = 0;
      fVar2 = *(float *)(this + 0x110);
      *(undefined8 *)((long)result + 0x20) = 0;
      fVar3 = *(float *)(this + 0x114);
      fVar4 = *(float *)(this + 0x118);
      fVar8 = fVar4 - *(float *)(this + 0x11c);
      *(undefined4 *)((long)result + 0x3c) = 0x3f800000;
      *(ulong *)result = (ulong)(uint)(2.0 / (fVar6 - fVar1));
      *(ulong *)((long)result + 0x10) = (ulong)(uint)(2.0 / (fVar2 - fVar3)) << 0x20;
      *(float *)((long)result + 0x38) = fVar4 / fVar8;
      *(ulong *)((long)result + 0x28) = (ulong)(uint)(1.0 / fVar8);
      *(float *)((long)result + 0x30) = (fVar6 + fVar1) / (fVar1 - fVar6);
      *(float *)((long)result + 0x34) = (fVar2 + fVar3) / (fVar3 - fVar2);
    }
    else {
      fVar6 = *(float *)(this + 0x118);
      *(undefined8 *)((long)result + 8) = 0;
      *(undefined8 *)((long)result + 0x18) = 0;
      fVar1 = *(float *)(this + 0x10c);
      *(undefined4 *)((long)result + 0x30) = 0;
      fVar2 = *(float *)(this + 0x108);
      *(undefined4 *)((long)result + 0x34) = 0;
      fVar9 = fVar1 - fVar2;
      fVar3 = *(float *)(this + 0x110);
      fVar4 = *(float *)(this + 0x114);
      *(undefined4 *)((long)result + 0x3c) = 0;
      fVar8 = *(float *)(this + 0x11c);
      fVar7 = fVar3 - fVar4;
      *(ulong *)result = (ulong)(uint)((fVar6 + fVar6) / fVar9);
      *(ulong *)((long)result + 0x10) = (ulong)(uint)((fVar6 + fVar6) / fVar7) << 0x20;
      *(ulong *)((long)result + 0x20) = CONCAT44((fVar4 + fVar3) / fVar7,(fVar2 + fVar1) / fVar9);
      *(ulong *)((long)result + 0x28) = (ulong)(uint)(fVar8 / (fVar6 - fVar8)) | 0xbf80000000000000;
      *(float *)((long)result + 0x38) = (fVar6 * fVar8) / (fVar6 - fVar8);
    }
  }
  else {
    fVar6 = *(float *)(this + 0x11c);
    if (*this == (rglCamera)0x0) {
      fVar1 = *(float *)(this + 0x10c);
      *(undefined8 *)((long)result + 8) = 0;
      *(undefined8 *)((long)result + 0x18) = 0;
      fVar2 = *(float *)(this + 0x108);
      *(undefined8 *)((long)result + 0x20) = 0;
      fVar3 = *(float *)(this + 0x110);
      fVar4 = *(float *)(this + 0x114);
      fVar8 = *(float *)(this + 0x118);
      fVar6 = fVar6 - fVar8;
      *(undefined4 *)((long)result + 0x3c) = 0x3f800000;
      *(ulong *)result = (ulong)(uint)(2.0 / (fVar1 - fVar2));
      *(ulong *)((long)result + 0x10) = (ulong)(uint)(2.0 / (fVar3 - fVar4)) << 0x20;
      *(float *)((long)result + 0x38) = fVar8 / fVar6;
      *(ulong *)((long)result + 0x28) = (ulong)(uint)(1.0 / fVar6);
      *(float *)((long)result + 0x30) = (fVar1 + fVar2) / (fVar2 - fVar1);
      *(float *)((long)result + 0x34) = (fVar3 + fVar4) / (fVar4 - fVar3);
    }
    else {
      fVar1 = *(float *)(this + 0x118);
      *(undefined8 *)((long)result + 8) = 0;
      fVar2 = *(float *)(this + 0x10c);
      *(undefined8 *)((long)result + 0x18) = 0;
      fVar3 = *(float *)(this + 0x110);
      fVar4 = *(float *)(this + 0x108);
      *(undefined4 *)((long)result + 0x30) = 0;
      fVar7 = fVar2 - fVar4;
      fVar8 = *(float *)(this + 0x114);
      *(undefined4 *)((long)result + 0x34) = 0;
      *(undefined4 *)((long)result + 0x3c) = 0;
      *(ulong *)result = (ulong)(uint)((fVar1 + fVar1) / fVar7);
      *(ulong *)((long)result + 0x10) = (ulong)(uint)((fVar1 + fVar1) / (fVar3 - fVar8)) << 0x20;
      *(ulong *)((long)result + 0x20) =
           CONCAT44((fVar3 + fVar8) / (fVar8 - fVar3),(fVar4 + fVar2) / fVar7);
      *(ulong *)((long)result + 0x28) = (ulong)(uint)(fVar6 / (fVar6 - fVar1)) | 0xbf80000000000000;
      *(float *)((long)result + 0x38) = (fVar6 * fVar1) / (fVar1 - fVar6);
    }
  }
  if (lVar5 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

