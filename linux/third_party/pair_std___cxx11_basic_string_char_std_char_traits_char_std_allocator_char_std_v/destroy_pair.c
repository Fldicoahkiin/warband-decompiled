// std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>::~pair()  Linux 0x10e20a0

/* std::pair<std::__cxx11::string, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap> >
   >::~pair() */

void __thiscall
std::pair<std::__cxx11::string,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>::~pair
          (pair<std::__cxx11::string,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>
           *this)

{
  if (*(void **)(this + 0x20) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x20));
  }
  if (*(pair<std::__cxx11::string,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>> **)
       this == this + 0x10) {
    return;
  }
  ::operator_delete(*(pair<std::__cxx11::string,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>
                      **)this);
  return;
}

