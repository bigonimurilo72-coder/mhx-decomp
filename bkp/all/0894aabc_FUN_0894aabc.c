// FUN_0894aabc @ 0894aabc (size 228)

void FUN_0894aabc(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  FUN_08804060();
  FUN_088041b4(param_1);
  iVar1 = FUN_088041e8(0x41a00000,param_1);
  iVar2 = param_1 + 0xf0;
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  FUN_089267d8(iVar2);
  fVar3 = *(float *)(param_1 + 0x70) + 15.0;
  *(float *)(param_1 + 0x70) = fVar3;
  FUN_08927d18(fVar3 * 3.1415927 * 0.0055555557,iVar2,iVar2);
  FUN_08927c78(*(float *)(param_1 + 0x70) * 3.1415927 * 0.0055555557,iVar2,iVar2);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_08807364(param_1);
  return;
}

