// FUN_0891b3e4 @ 0891b3e4 (size 64)

undefined4 FUN_0891b3e4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80000006;
  iVar1 = FUN_0891b050();
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar2;
}

