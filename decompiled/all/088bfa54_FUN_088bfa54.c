// FUN_088bfa54 @ 088bfa54 (size 368)

void FUN_088bfa54(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_08922efc(&DAT_08a27878);
  uVar1 = uVar1 & 0xf;
  if (DAT_08a27852 == '\0') {
    iVar2 = FUN_088bf900(param_1);
    if (iVar2 == 1) {
      if (uVar1 < 4) {
        FUN_088bf20c(param_1);
      }
      else if (uVar1 < 10) {
        FUN_088bf3c0(param_1);
      }
      else {
        FUN_088bf430(param_1);
      }
    }
    else if (uVar1 < 8) {
      FUN_088bf20c(param_1);
    }
    else if (uVar1 < 0xc) {
      FUN_088bf3c0(param_1);
    }
    else {
      FUN_088bf430(param_1);
    }
  }
  else {
    iVar2 = FUN_088bf900(param_1);
    if (iVar2 == 1) {
      if (uVar1 < 6) {
        FUN_088bf3c0(param_1);
      }
      else if (uVar1 < 10) {
        FUN_088bf430(param_1);
      }
      else {
        FUN_088bf490(param_1);
      }
    }
    else if (uVar1 < 4) {
      FUN_088bf3c0(param_1);
    }
    else if (uVar1 < 0xc) {
      FUN_088bf430(param_1);
    }
    else {
      FUN_088bf490(param_1);
    }
  }
  return;
}

