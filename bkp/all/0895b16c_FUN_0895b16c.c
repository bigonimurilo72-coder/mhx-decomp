// FUN_0895b16c @ 0895b16c (size 144)

undefined4 FUN_0895b16c(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      if (0xf < uVar2) {
        return 0;
      }
      iVar1 = FUN_089259b8(&DAT_08a2b3d0,0xb0,0x10);
      *(int *)(param_1 + 0x28) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = uVar2 + 1;
      param_1 = param_1 + 4;
    } while (uVar2 < param_2);
  }
  return 1;
}

