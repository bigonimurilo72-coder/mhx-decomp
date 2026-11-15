// FUN_08910344 @ 08910344 (size 252)

int FUN_08910344(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_089a53b0();
  if (uVar1 < 5) {
    if (uVar1 == 0) {
      if ((param_1[7] == 4) || (param_1[7] == 3)) {
        param_1[1] = *(undefined4 *)(param_1[0x13] + 0x5cc);
        *param_1 = *(undefined4 *)(param_1[0x13] + 0x1c);
        return 0;
      }
      param_1[7] = 0;
    }
    else if (uVar1 == 2) {
      FUN_089a50e8(0);
      iVar2 = FUN_089a53a8(1);
      if (iVar2 != 0) {
        return iVar2;
      }
      param_1[7] = 2;
    }
    else if (uVar1 == 3) {
      iVar2 = FUN_089a53a0();
      if (iVar2 != 0) {
        return iVar2;
      }
      param_1[7] = 3;
    }
    else if (uVar1 == 4) {
      param_1[7] = 4;
    }
    else {
      FUN_089a51d0(1000);
      param_1[7] = uVar1;
    }
  }
  else {
    param_1[7] = uVar1;
  }
  return 1;
}

