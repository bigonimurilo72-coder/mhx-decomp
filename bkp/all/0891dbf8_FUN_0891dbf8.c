// FUN_0891dbf8 @ 0891dbf8 (size 128)

void FUN_0891dbf8(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  uVar1 = 0;
  if (iVar2 < 0x20000002) {
    if (0x20000000 < iVar2) {
      uVar1 = FUN_0891f808();
    }
  }
  else if (iVar2 < 0x20000003) {
    FUN_0891f8e4(param_3,param_2 + 2);
    uVar1 = 0;
  }
  *param_3 = uVar1;
  return;
}

