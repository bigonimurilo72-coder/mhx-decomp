// FUN_088ea14c @ 088ea14c (size 392)

void FUN_088ea14c(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  
  if (*(short *)(param_1 + 0xa0) != 0) {
    uVar4 = *(undefined4 *)(DAT_08a27a00 + 0x30);
    uVar6 = *(undefined4 *)(DAT_08a27a00 + 0x34);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    *(undefined4 *)(param_1 + 0x30) = uVar4;
    *(undefined4 *)(param_1 + 0x34) = uVar6;
    iVar2 = FUN_088407f8(DAT_08a27a00);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
  }
  uVar1 = *(ushort *)(param_1 + 0xa2);
  if (uVar1 != 0) {
    if (uVar1 < 2) {
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        FUN_0880701c(param_1,9,1,0);
        *(undefined2 *)(param_1 + 0xa2) = 2;
      }
    }
    else {
      if (2 < uVar1) {
        fVar5 = *(float *)(param_1 + 0x10);
        goto LAB_088ea22c;
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,1,0,0);
        *(undefined2 *)(param_1 + 0xa2) = 0;
      }
    }
  }
  fVar5 = *(float *)(param_1 + 0x10);
LAB_088ea22c:
  if (fVar5 < 2.1474836e+09) {
    uVar3 = (uint)fVar5;
  }
  else {
    uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 < 10) {
    *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_0894dd34(0xa5,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    FUN_0880462c(param_1,0x1006b,param_1 + 0x2c);
  }
  return;
}

