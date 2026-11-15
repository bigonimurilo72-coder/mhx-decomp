// FUN_08938444 @ 08938444 (size 184)

void FUN_08938444(int param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = FUN_088185c8(&DAT_089f2a00,0x14,0xffffffff);
  if ((iVar1 != 0) && (*(float *)(param_1 + 0x30) - 15.0 <= *(float *)(DAT_089f2a04 + 0x30))) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    return;
  }
  fVar2 = (float)FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(fVar2 + 5.0,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

