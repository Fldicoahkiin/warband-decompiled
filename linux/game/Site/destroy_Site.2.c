// Site::~Site()  Linux 0xf23670

/* Site::~Site() */

void __thiscall Site::~Site(Site *this)

{
  _Deque_base<int,std::allocator<int>> *p_Var1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  *(undefined ***)this = &PTR__Site_01431480;
  rglString::~rglString((rglString *)(this + 0x8290));
  if (*(void **)(this + 0x8278) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x8278));
  }
  *(undefined ***)(this + 0x8130) = &PTR_clear_0141bc48;
  rglString::~rglString((rglString *)(this + 0x81e0));
  rglString::~rglString((rglString *)(this + 0x8138));
  *(undefined ***)(this + 0x7fe8) = &PTR_clear_0141bc48;
  rglString::~rglString((rglString *)(this + 0x8098));
  rglString::~rglString((rglString *)(this + 0x7ff0));
  p_Var1 = (_Deque_base<int,std::allocator<int>> *)(this + 0x7fe8);
  while ((_Deque_base<int,std::allocator<int>> *)(this + 1000) != p_Var1) {
    std::_Deque_base<int,std::allocator<int>>::~_Deque_base(p_Var1 + -0x58);
    std::_Deque_base<int,std::allocator<int>>::~_Deque_base(p_Var1 + -0xa8);
    std::_Deque_base<int,std::allocator<int>>::~_Deque_base(p_Var1 + -0xf8);
    p_Var1 = p_Var1 + -0xf8;
  }
  puVar4 = *(undefined8 **)(this + 0x3d8);
  puVar2 = *(undefined8 **)(this + 0x3d0);
  if (puVar4 != *(undefined8 **)(this + 0x3d0)) {
    do {
      puVar3 = puVar2 + 0x57;
      (**(code **)*puVar2)(puVar2);
      puVar2 = puVar3;
    } while (puVar4 != puVar3);
    puVar4 = *(undefined8 **)(this + 0x3d0);
  }
  if (puVar4 != (undefined8 *)0x0) {
    ::operator_delete(puVar4);
  }
  rglString::~rglString((rglString *)(this + 0x2a8));
  rglString::~rglString((rglString *)(this + 0x1f8));
  rglString::~rglString((rglString *)(this + 0x160));
  rglString::~rglString((rglString *)(this + 0xc0));
  rglString::~rglString((rglString *)(this + 0x28));
  ::operator_delete(this);
  return;
}

