// FUN_088e67c4 @ 088e67c4 (size 312)

void FUN_088e67c4(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  
  iVar1 = FUN_08818544(&DAT_089f2a00,0);
  if (iVar1 == 0) {
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  }
  else {
    fVar3 = *(float *)(param_1 + 0x10);
    if (fVar3 < 2.1474836e+09) {
      uVar2 = (uint)fVar3;
    }
    else {
      uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    if (0x3b < uVar2) {
      iVar1 = *(int *)(param_1 + 0xa8);
      if (iVar1 < 2) {
        if (-1 < iVar1) {
          if (iVar1 < 1) {
            FUN_088e8784(param_1,0);
            fVar3 = *(float *)(param_1 + 0x10);
          }
          else {
            FUN_088e8784(param_1,1);
            fVar3 = *(float *)(param_1 + 0x10);
          }
        }
      }
      else if (iVar1 < 3) {
        FUN_088e8784(param_1,2);
        fVar3 = *(float *)(param_1 + 0x10);
      }
      else if (iVar1 < 4) {
        FUN_088e8784(param_1,3);
        fVar3 = *(float *)(param_1 + 0x10);
      }
    }
    fVar3 = fVar3 + DAT_089ef680;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    *(float *)(param_1 + 0x10) = fVar3;
  }
  return;
}

