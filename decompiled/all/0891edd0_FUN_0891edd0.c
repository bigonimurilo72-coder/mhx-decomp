// FUN_0891edd0 @ 0891edd0 (size 96)

undefined4 FUN_0891edd0(ushort *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0891e050();
  if ((*param_1 & 1) == 0) {
    *(undefined1 *)((int)param_1 + 3) = 0x7f;
    uVar1 = uVar1 | 1;
  }
  uVar2 = FUN_0891f290(param_1,uVar1,0x10000002);
  FUN_0891dfcc();
  return uVar2;
}

