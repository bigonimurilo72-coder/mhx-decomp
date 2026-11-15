// FUN_088e8550 @ 088e8550 (size 556)

void FUN_088e8550(int param_1)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x27) = 1;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xac);
    if (uVar2 < 5) {
      if (uVar2 == 1) {
        FUN_088e6a3c(param_1);
      }
      else if (uVar2 == 2) {
        if (bVar1 < 2) {
          if (bVar1 != 0) {
            fVar3 = (1950.0 - *(float *)(param_1 + 0x2c)) / 90.0;
            *(undefined1 *)(param_1 + 0x27) = 2;
            *(undefined4 *)(param_1 + 0x10) = 0;
            *(float *)(param_1 + 0x44) = fVar3;
            if (0.0 <= fVar3) {
              FUN_0880701c(param_1,0x11,0,0);
            }
            else {
              FUN_0880701c(param_1,0x10,0,0);
            }
          }
        }
        else if (bVar1 < 3) {
          fVar3 = *(float *)(param_1 + 0x10);
          if (fVar3 < 2.1474836e+09) {
            uVar2 = (uint)fVar3;
          }
          else {
            uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
          }
          if (uVar2 < 0x5a) {
            FUN_08804000(param_1);
            *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
          }
          else {
            FUN_088e6900(param_1,0);
          }
        }
      }
      else if (uVar2 == 3) {
        uVar2 = FUN_08922efc(&DAT_08a27878);
        if ((uVar2 & 0xf) < 4) {
          FUN_088e9e30(param_1);
        }
        else {
          FUN_088e9064(param_1);
        }
      }
      else if (uVar2 == 4) {
        FUN_088e699c(param_1);
      }
      else {
        uVar2 = FUN_08922efc(&DAT_08a27878);
        if ((uVar2 & 0xf) < 0xc) {
          FUN_088e694c(param_1);
        }
        else {
          FUN_088e6a3c(param_1);
        }
      }
    }
  }
  return;
}

