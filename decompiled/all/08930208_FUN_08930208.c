// FUN_08930208 @ 08930208 (size 384)

void FUN_08930208(int param_1)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  float fVar4;
  
  FUN_0880e1d0();
  bVar1 = *(byte *)(param_1 + 0x6b);
  if (bVar1 < 3) {
    if (bVar1 != 0) {
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        *(undefined1 *)(param_1 + 0x24) = 2;
        FUN_0894dd34(10,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x40000000;
        DAT_08a27918 = 0x40800000;
        FUN_08804544(param_1,0x10049);
      }
      sVar3 = -0x400;
      if (*(float *)(param_1 + 0x44) <= 0.0) {
        sVar3 = 0x400;
      }
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + sVar3;
    }
  }
  else if (bVar1 < 4) {
    fVar4 = *(float *)(param_1 + 0x44);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      fVar4 = fVar4 * 1.2;
      *(undefined4 *)(param_1 + 0x48) = 0x40400000;
      *(float *)(param_1 + 0x44) = fVar4;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
      *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) * 2.0;
    }
    sVar3 = -0x1000;
    if (fVar4 <= 0.0) {
      sVar3 = 0x1000;
    }
    *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + sVar3;
  }
  iVar2 = FUN_088041e8(0x41200000,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  FUN_08804000(param_1);
  FUN_08804040(param_1);
  FUN_088040d8(param_1);
  return;
}

