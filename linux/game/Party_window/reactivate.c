// Party_window::reactivate()  Linux 0xf5d580

/* Party_window::reactivate() */

void __thiscall Party_window::reactivate(Party_window *this)

{
  update_info_board(this);
  Mission::use_true_random_faces = 1;
  return;
}

