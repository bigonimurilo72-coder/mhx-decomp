// FUN_0891ee30 @ 0891ee30 (size 84)

void FUN_0891ee30(ushort *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0891e050();
  if ((*param_1 & 1) == 0) {
    *(undefined1 *)((int)param_1 + 3) = 0x7f;
    uVar1 = uVar1 | 1;
  }
  FUN_0891f290(param_1,uVar1,0x10000003);
  return;
}

