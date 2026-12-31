// std::vector<Face_texture, std::allocator<Face_texture>>::_M_default_append(unsigned long)  Linux 0xf501d0

/* std::vector<Face_texture, std::allocator<Face_texture> >::_M_default_append(unsigned long) */

void __thiscall
std::vector<Face_texture,std::allocator<Face_texture>>::_M_default_append
          (vector<Face_texture,std::allocator<Face_texture>> *this,ulong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  void *__dest;
  rglString *prVar5;
  rglString *prVar6;
  rglString *prVar7;
  rglString *this_00;
  size_t __n;
  rglString *local_48;
  ulong local_40;
  
  if (param_1 == 0) {
    return;
  }
  prVar6 = *(rglString **)(this + 8);
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)prVar6 >> 4) * -0x30c30c30c30c30c3)) {
    do {
      if (prVar6 != (rglString *)0x0) {
                    /* try { // try from 00f504e8 to 00f504ec has its CatchHandler @ 00f5059e */
        rglString::rglString(prVar6);
        *(undefined8 *)(prVar6 + 0xb0) = 0;
        *(undefined8 *)(prVar6 + 0xb8) = 0;
        *(undefined8 *)(prVar6 + 0xc0) = 0;
        *(undefined8 *)(prVar6 + 0xa0) = 0;
        *(undefined4 *)(prVar6 + 0x148) = 2;
        *(undefined4 *)(prVar6 + 200) = 0x3f800000;
        *(undefined4 *)(prVar6 + 0xcc) = 0x3f800000;
        *(undefined4 *)(prVar6 + 0xd0) = 0x3f800000;
        *(undefined4 *)(prVar6 + 0xd8) = 0x3f800000;
        *(undefined4 *)(prVar6 + 0xdc) = 0x3f800000;
        *(undefined4 *)(prVar6 + 0xe0) = 0x3f800000;
      }
      prVar6 = prVar6 + 0x150;
      param_1 = param_1 - 1;
    } while (param_1 != 0);
    *(rglString **)(this + 8) = prVar6;
    return;
  }
  prVar7 = *(rglString **)this;
  lVar3 = (long)prVar6 - (long)prVar7 >> 4;
  uVar4 = lVar3 * -0x30c30c30c30c30c3;
  if (lVar3 * 0x30c30c30c30c30c3 + 0xc30c30c30c30c3U < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  local_40 = uVar4;
  if (uVar4 <= param_1) {
    local_40 = param_1;
  }
  local_40 = local_40 + uVar4;
  if ((local_40 < 0xc30c30c30c30c4) && (uVar4 <= local_40)) {
    if (local_40 == 0) {
      local_40 = 0;
      local_48 = (rglString *)0x0;
      this_00 = local_48;
      goto joined_r0x00f50285;
    }
    uVar4 = local_40 * 0x150;
  }
  else {
    uVar4 = 0xfffffffffffffff0;
    local_40 = 0xc30c30c30c30c3;
  }
  local_48 = ::operator_new(uVar4);
  prVar6 = *(rglString **)(this + 8);
  prVar7 = *(rglString **)this;
  this_00 = local_48;
joined_r0x00f50285:
  do {
    if (prVar6 == prVar7) {
      do {
        if (this_00 != (rglString *)0x0) {
                    /* try { // try from 00f503d8 to 00f503dc has its CatchHandler @ 00f50655 */
          rglString::rglString(this_00);
          *(undefined8 *)(this_00 + 0xb0) = 0;
          *(undefined8 *)(this_00 + 0xb8) = 0;
          *(undefined8 *)(this_00 + 0xc0) = 0;
          *(undefined8 *)(this_00 + 0xa0) = 0;
          *(undefined4 *)(this_00 + 0x148) = 2;
          *(undefined4 *)(this_00 + 200) = 0x3f800000;
          *(undefined4 *)(this_00 + 0xcc) = 0x3f800000;
          *(undefined4 *)(this_00 + 0xd0) = 0x3f800000;
          *(undefined4 *)(this_00 + 0xd8) = 0x3f800000;
          *(undefined4 *)(this_00 + 0xdc) = 0x3f800000;
          *(undefined4 *)(this_00 + 0xe0) = 0x3f800000;
        }
        this_00 = this_00 + 0x150;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
      prVar6 = *(rglString **)(this + 8);
      prVar7 = *(rglString **)this;
      if (prVar6 != *(rglString **)this) {
        do {
          if (*(void **)(prVar7 + 0xb0) != (void *)0x0) {
            ::operator_delete(*(void **)(prVar7 + 0xb0));
          }
          prVar5 = prVar7 + 0x150;
          rglString::~rglString(prVar7);
          prVar7 = prVar5;
        } while (prVar6 != prVar5);
        prVar6 = *(rglString **)this;
      }
      if (prVar6 != (rglString *)0x0) {
        ::operator_delete(prVar6);
      }
      *(rglString **)(this + 8) = this_00;
      *(rglString **)this = local_48;
      *(rglString **)(this + 0x10) = local_48 + local_40 * 0x150;
      return;
    }
    if (this_00 != (rglString *)0x0) {
                    /* try { // try from 00f5029f to 00f502a3 has its CatchHandler @ 00f505a0 */
      rglString::rglString(this_00,prVar7);
      __dest = (void *)0x0;
      *(undefined8 *)(this_00 + 0x98) = *(undefined8 *)(prVar7 + 0x98);
      *(undefined8 *)(this_00 + 0xa0) = *(undefined8 *)(prVar7 + 0xa0);
      uVar4 = *(long *)(prVar7 + 0xb8) - *(long *)(prVar7 + 0xb0);
      uVar1 = *(undefined4 *)(prVar7 + 0xa8);
      *(undefined8 *)(this_00 + 0xb0) = 0;
      *(undefined8 *)(this_00 + 0xb8) = 0;
      *(undefined8 *)(this_00 + 0xc0) = 0;
      *(undefined4 *)(this_00 + 0xa8) = uVar1;
      if ((long)uVar4 >> 2 != 0) {
        if (0x3fffffffffffffff < (ulong)((long)uVar4 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f50650 to 00f50654 has its CatchHandler @ 00f5068a */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00f5031f to 00f50323 has its CatchHandler @ 00f5068a */
        __dest = ::operator_new(uVar4);
      }
      *(void **)(this_00 + 0xb0) = __dest;
      *(void **)(this_00 + 0xb8) = __dest;
      *(ulong *)(this_00 + 0xc0) = (long)__dest + uVar4;
      __n = *(long *)(prVar7 + 0xb8) - (long)*(void **)(prVar7 + 0xb0);
      if ((long)__n >> 2 != 0) {
        __dest = memmove(__dest,*(void **)(prVar7 + 0xb0),__n);
      }
      *(size_t *)(this_00 + 0xb8) = __n + (long)__dest;
      lVar3 = 0;
      do {
        uVar2 = *(undefined8 *)(prVar7 + lVar3 + 0xd0);
        *(undefined8 *)(this_00 + lVar3 + 200) = *(undefined8 *)(prVar7 + lVar3 + 200);
        *(undefined8 *)(this_00 + lVar3 + 0xd0) = uVar2;
        lVar3 = lVar3 + 0x10;
      } while (lVar3 != 0x80);
      *(undefined4 *)(this_00 + 0x148) = *(undefined4 *)(prVar7 + 0x148);
    }
    prVar7 = prVar7 + 0x150;
    this_00 = this_00 + 0x150;
  } while( true );
}

