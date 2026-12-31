// Visitor_rec::~Visitor_rec()  Linux 0xf234f0

/* Visitor_rec::~Visitor_rec() */

void __thiscall Visitor_rec::~Visitor_rec(Visitor_rec *this)

{
  std::_Deque_base<int,std::allocator<int>>::~_Deque_base
            ((_Deque_base<int,std::allocator<int>> *)(this + 0xa0));
  std::_Deque_base<int,std::allocator<int>>::~_Deque_base
            ((_Deque_base<int,std::allocator<int>> *)(this + 0x50));
  std::_Deque_base<int,std::allocator<int>>::~_Deque_base
            ((_Deque_base<int,std::allocator<int>> *)this);
  return;
}

