// FUN_0891ee84 @ 0891ee84 (size 92)

void FUN_0891ee84(ushort *param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0891e050();
  if ((*param_1 & 1) == 0) {
    *(undefined1 *)((int)param_1 + 3) = 0x7f;
    uVar1 = uVar1 | 1;
  }
  FUN_0891e208(param_1,uVar1,param_2);
  return;
}

