// FUN_088d8ea0 @ 088d8ea0 (size 988)

void FUN_088d8ea0(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  FUN_08807100();
  uVar2 = FUN_088078bc(param_1);
  if (*(char *)(param_1 + 0x27) == '\0') {
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar1 = (int)fVar4 == 0;
    }
    else {
      bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x27) = 1;
    }
    else {
      if (*(char *)(param_1 + 0x26) == '\0') {
        if ((*(char *)(param_1 + 0xac) != '\0') &&
           (fVar4 = *(float *)(param_1 + 0x88) + 0.1, *(float *)(param_1 + 0x88) = fVar4,
           1.0 < fVar4)) {
          *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
        }
        if (*(char *)(param_1 + 0xdb) != '\0') {
          FUN_0880701c(param_1,6,0,0x10);
          *(undefined1 *)(param_1 + 0x26) = 1;
          *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
        }
        if ((uVar2 & 1) != 0) {
          FUN_08804544(param_1,0x10026);
          *(undefined1 *)(param_1 + 0xac) = 1;
        }
      }
      else if (*(char *)(param_1 + 0x26) == '\x01') {
        if ((*(char *)(param_1 + 0xac) != '\0') &&
           (fVar4 = *(float *)(param_1 + 0x88) + 0.1, *(float *)(param_1 + 0x88) = fVar4,
           1.0 < fVar4)) {
          *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
        }
        fVar4 = *(float *)(param_1 + 0x14) + DAT_089ef680;
        *(float *)(param_1 + 0x14) = fVar4;
        if (fVar4 < 2.1474836e+09) {
          uVar2 = (uint)fVar4;
        }
        else {
          uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar2 < 0xf) {
          iVar3 = *(int *)(param_1 + 0x7c);
        }
        else {
          *(undefined4 *)(param_1 + 0x14) = 0;
          FUN_08804544(param_1,0x10055);
          iVar3 = *(int *)(param_1 + 0x7c);
        }
        if (iVar3 == 0) {
          fVar4 = *(float *)(param_1 + 0x10);
          if (fVar4 < 2.1474836e+09) {
            uVar2 = (uint)fVar4;
          }
          else {
            uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
          }
          if (uVar2 < 0x28) {
            FUN_0880701c(param_1,7,0,0x10);
            *(undefined1 *)(param_1 + 0x26) = 2;
          }
        }
        else {
          fVar4 = *(float *)(param_1 + 0x18) + DAT_089ef680;
          *(float *)(param_1 + 0x18) = fVar4;
          if (fVar4 < 2.1474836e+09) {
            uVar2 = (uint)fVar4;
          }
          else {
            uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
          }
          if (0x14 < uVar2) {
            *(undefined1 *)(param_1 + 0xac) = 1;
          }
        }
      }
      else {
        fVar4 = *(float *)(param_1 + 0x88) - 0.05;
        *(float *)(param_1 + 0x88) = fVar4;
        if (fVar4 < 0.0) {
          *(undefined4 *)(param_1 + 0x88) = 0;
        }
        if ((uVar2 & 1) != 0) {
          FUN_08804544(param_1,0x10027);
        }
      }
      if (*(float *)(DAT_08a27a00 + 0x2c) <= *(float *)(param_1 + 0x2c) - 25.0) {
        if ((*(float *)(DAT_08a27a00 + 0x30) <= *(float *)(param_1 + 0x30) + 30.0) &&
           (*(float *)(param_1 + 0x30) - 10.0 <= *(float *)(DAT_08a27a00 + 0x30))) {
          *(float *)(DAT_08a27a00 + 0x2c) =
               *(float *)(DAT_08a27a00 + 0x2c) + *(float *)(param_1 + 0x88) * DAT_089ef680;
        }
      }
    }
  }
  else if (*(char *)(param_1 + 0xdb) != '\0') {
    FUN_0880701c(param_1,*(uint *)(param_1 + 0x7c) & 0xffff,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 4;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x42700000;
    *(undefined4 *)(param_1 + 0x78) = 9;
  }
  return;
}

