// std::map<unsigned char*, int, std::less<unsigned char*>, std::allocator<std::pair<unsigned char* const, int>>>::~map()  Linux 0x10f2580

/* std::map<unsigned char*, int, std::less<unsigned char*>, std::allocator<std::pair<unsigned char*
   const, int> > >::~map() */

void __thiscall
std::
map<unsigned_char*,int,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
::~map(map<unsigned_char*,int,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
       *this)

{
  _Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
  ::_M_erase((_Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
              *)this,*(_Rb_tree_node **)(this + 0x10));
  return;
}

