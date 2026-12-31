// rglScene::add_light()  Linux 0xeda980

/* rglScene::add_light() */

undefined4 * __thiscall rglScene::add_light(rglScene *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  void *__dest;
  void *__src;
  size_t __n;
  
  puVar3 = ::operator_new(0x7c);
  puVar1 = *(undefined8 **)(this + 0x148);
  puVar2 = *(undefined8 **)(this + 0x150);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar3[0x11] = 0;
  puVar3[0x12] = 0x3f800000;
  puVar3[0x13] = 0;
  puVar3[0x15] = 0;
  puVar3[0x16] = 0;
  puVar3[0x17] = 0x3f800000;
  puVar3[0x18] = 0;
  puVar3[0x19] = 0;
  puVar3[0x1a] = 0;
  puVar3[0x1b] = 0;
  puVar3[0x1c] = 0;
  puVar3[0x1d] = 0;
  puVar3[0x1e] = 0xffffffff;
  if (puVar1 == puVar2) {
    lVar4 = FUN_00ebb090(*(undefined8 *)(this + 0x140),puVar1,1,"vector::_M_emplace_back_aux");
    __dest = (void *)FUN_00ebb0e0(lVar4);
    __src = *(void **)(this + 0x140);
    __n = *(long *)(this + 0x148) - (long)__src;
    if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
      *(undefined8 *)((long)__dest + __n) = puVar3;
      __src = *(void **)(this + 0x140);
      __n = *(long *)(this + 0x148) - (long)__src;
    }
    if ((long)__n >> 3 != 0) {
      memmove(__dest,__src,__n);
      __src = *(void **)(this + 0x140);
    }
    if (__src != (void *)0x0) {
      ::operator_delete(__src);
    }
    *(void **)(this + 0x140) = __dest;
    *(size_t *)(this + 0x148) = (long)__dest + __n + 8;
    *(void **)(this + 0x150) = (void *)((long)__dest + lVar4 * 8);
  }
  else {
    lVar4 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = puVar3;
      lVar4 = *(long *)(this + 0x148);
    }
    *(long *)(this + 0x148) = lVar4 + 8;
  }
  return puVar3;
}

