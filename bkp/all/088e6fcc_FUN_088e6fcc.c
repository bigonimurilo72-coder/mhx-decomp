// FUN_088e6fcc @ 088e6fcc (size 368)

void FUN_088e6fcc(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float local_20;
  float local_1c;
  float local_18;
  
  if (*(int *)(param_1 + 0xac) != 0) goto LAB_088e708c;
  if (*(short *)(param_1 + 0xa0) == 1) {
    iVar2 = FUN_088407f8(DAT_08a27a00);
    if (iVar2 != 0) {
      FUN_08840230(DAT_08a27a00);
      goto LAB_088e701c;
    }
    uVar1 = *(ushort *)(param_1 + 0x14c);
  }
  else {
LAB_088e701c:
    uVar1 = *(ushort *)(param_1 + 0x14c);
  }
  *(undefined4 *)(param_1 + 0xac) = 1;
  *(ushort *)(param_1 + 0x14c) = uVar1 & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0xe4) = 0;
  FUN_0880701c(param_1,1,0,0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_0894dd34(0xa5,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
  FUN_0880462c(param_1,0x1006b,param_1 + 0x2c);
LAB_088e708c:
  FUN_08807100(param_1);
  fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  local_20 = (20.0 - fVar4) / 20.0;
  *(float *)(param_1 + 0x10) = fVar4;
  local_1c = local_20;
  local_18 = local_20;
  FUN_08963ef0(*(undefined4 *)(param_1 + 0xc4),&local_20);
  fVar4 = *(float *)(param_1 + 0x10);
  if (fVar4 < 2.1474836e+09) {
    uVar3 = (uint)fVar4;
  }
  else {
    uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (0x13 < uVar3) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

