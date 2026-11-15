// FUN_088e9610 @ 088e9610 (size 776)

void FUN_088e9610(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  uVar1 = 0x14;
  if ((9.6 < (float)*(ushort *)(param_1 + 0x314)) &&
     (uVar1 = 0x28, (float)*(ushort *)(param_1 + 0x314) <= 19.2)) {
    uVar1 = 0x1e;
  }
  iVar2 = *(int *)(param_1 + 0x98);
  if (iVar2 < 2) {
    if (-1 < iVar2) {
      if (iVar2 < 1) {
        if (*(char *)(param_1 + 0xdb) != '\0') {
          *(undefined4 *)(param_1 + 0x98) = 1;
          FUN_0880701c(param_1,0x1b,0,0);
          *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 0.5;
          if (3 < *(uint *)(param_1 + 0xa0)) {
            *(undefined4 *)(param_1 + 0x98) = 3;
            FUN_0880701c(param_1,1,0,0);
            return;
          }
          FUN_0880462c(param_1,0x1002a,param_1 + 0x2c);
        }
      }
      else {
        FUN_08804000(param_1);
        FUN_088040d8(param_1);
        if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
          *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
          *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x66) + -0x8000;
        }
        if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
          *(undefined4 *)(param_1 + 0x48) = 0x40000000;
          *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
          *(undefined4 *)(param_1 + 0x98) = 2;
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
  else if (iVar2 < 3) {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < uVar1) {
      *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
    }
    else {
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  else if (iVar2 < 4) {
    fVar4 = *(float *)(param_1 + 0x10);
    if (fVar4 < 2.1474836e+09) {
      uVar1 = (uint)fVar4;
    }
    else {
      uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar1 < 0x14) {
      *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
    }
    else {
      FUN_088e9bb8(param_1);
    }
  }
  return;
}

