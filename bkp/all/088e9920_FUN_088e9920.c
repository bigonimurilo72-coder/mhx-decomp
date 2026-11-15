// FUN_088e9920 @ 088e9920 (size 656)

void FUN_088e9920(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  iVar1 = *(int *)(param_1 + 0x98);
  if (iVar1 < 2) {
    if (-1 < iVar1) {
      if (iVar1 < 1) {
        if (*(char *)(param_1 + 0xdb) != '\0') {
          *(undefined4 *)(param_1 + 0x98) = 1;
          FUN_0880701c(param_1,0x1b,0,0);
          *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 0.5;
          if (*(int *)(param_1 + 0xa0) != 0) {
            *(undefined4 *)(param_1 + 0x98) = 3;
            FUN_0880701c(param_1,1,0,0);
            *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
            return;
          }
          FUN_0880462c(param_1,0x1002a,param_1 + 0x2c);
        }
      }
      else {
        FUN_08804000(param_1);
        FUN_088040d8(param_1);
        if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
          *(undefined4 *)(param_1 + 0x44) = 0;
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + 1.5;
          }
          else {
            *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - 1.5;
          }
        }
        if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
          *(undefined4 *)(param_1 + 0x48) = 0x40000000;
          *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
          *(undefined4 *)(param_1 + 0x98) = 0;
          FUN_0880701c(param_1,0x1c,1,0);
          local_20 = *(undefined4 *)(param_1 + 0x2c);
          local_18 = *(undefined4 *)(param_1 + 0x34);
          local_1c = *(float *)(param_1 + 0x30) - 13.0;
          FUN_0894dd34(0x11,&local_20,0);
          FUN_0880462c(param_1,0x1004f,(undefined4 *)(param_1 + 0x2c));
        }
      }
    }
  }
  else if (iVar1 == 3) {
    fVar3 = *(float *)(param_1 + 0x10);
    if (fVar3 < 2.1474836e+09) {
      uVar2 = (uint)fVar3;
    }
    else {
      uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar2 < 0x14) {
      *(float *)(param_1 + 0x10) = fVar3 + DAT_089ef680;
    }
    else {
      if (1 < *(uint *)(param_1 + 0x9c)) {
        FUN_088e9e30(param_1);
        return;
      }
      FUN_088e9bb8(param_1);
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
  }
  return;
}

