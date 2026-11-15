// FUN_088cede0 @ 088cede0 (size 336)

void FUN_088cede0(int param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 != 4) {
    if (iVar1 == 3) {
      *(undefined4 *)(param_1 + 0x54) = 0xbd4ccccd;
      *(undefined4 *)(param_1 + 0x5c) = 0x3fd9999a;
    }
    else {
      if (iVar1 != 1) {
        fVar2 = *(float *)(param_1 + 0xa0);
        goto LAB_088ceed8;
      }
      iVar1 = *(int *)(param_1 + 0x8c);
      if (iVar1 < 1) {
        if (iVar1 < 0) {
          fVar2 = *(float *)(param_1 + 0xa0);
          goto LAB_088ceed8;
        }
        *(undefined4 *)(param_1 + 0x54) = 0x3ba3d70a;
        if (0.1 <= *(float *)(param_1 + 0x48)) {
          *(undefined4 *)(param_1 + 0x48) = 0x3dcccccd;
          *(undefined4 *)(param_1 + 0x8c) = 1;
        }
      }
      else {
        if (1 < iVar1) {
          fVar2 = *(float *)(param_1 + 0xa0);
          goto LAB_088ceed8;
        }
        *(undefined4 *)(param_1 + 0x54) = 0xbba3d70a;
        if (-0.1 < *(float *)(param_1 + 0x48)) {
          fVar2 = *(float *)(param_1 + 0xa0);
          goto LAB_088ceed8;
        }
        *(undefined4 *)(param_1 + 0x48) = 0xbdcccccd;
        *(undefined4 *)(param_1 + 0x8c) = 0;
      }
    }
  }
  fVar2 = *(float *)(param_1 + 0xa0);
LAB_088ceed8:
  if (fVar2 < *(float *)(param_1 + 0x2c)) {
    *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x50) = 0xbd4ccccd;
  }
  else {
    *(float *)(param_1 + 0x2c) = fVar2;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  FUN_088041b4(param_1);
  FUN_08804060(param_1);
  return;
}

