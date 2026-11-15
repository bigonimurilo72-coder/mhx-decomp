// FUN_0894a078 @ 0894a078 (size 116)

void FUN_0894a078(int param_1)

{
  int iVar1;
  float fVar2;
  
  if ((*(uint *)(param_1 + 0x70) & 1) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    return;
  }
  fVar2 = (float)FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(fVar2 + 10.0,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

