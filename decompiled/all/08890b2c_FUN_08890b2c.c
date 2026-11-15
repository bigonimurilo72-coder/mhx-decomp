// FUN_08890b2c @ 08890b2c (size 1504)

void FUN_08890b2c(int param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  float fVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
  local_30 = *(undefined4 *)(iVar1 + 0x30);
  local_2c = *(undefined4 *)(iVar1 + 0x34);
  local_28 = *(undefined4 *)(iVar1 + 0x38);
  iVar1 = FUN_08963d88(*(undefined4 *)(DAT_08a27a00 + 0xc4),5);
  local_24 = *(undefined4 *)(iVar1 + 0x30);
  local_20 = *(undefined4 *)(iVar1 + 0x34);
  local_1c = *(undefined4 *)(iVar1 + 0x38);
  iVar1 = FUN_08805448(&local_30,&local_24);
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0xde) = 0x100;
    }
    else {
      *(undefined2 *)(param_1 + 0xde) = 0x200;
    }
    if (iVar1 < 0x8000) {
      FUN_0880701c(param_1,8,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
    else {
      FUN_0880701c(param_1,0xb,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 5;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    break;
  case 2:
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
  case 1:
    *(undefined2 *)(param_1 + 0xde) = 0x100;
    if ((iVar1 < 0x4800) || (0xc000 < iVar1)) {
      FUN_0880701c(param_1,9,1,0);
    }
    else if (iVar1 < 0x6000) {
      FUN_0880701c(param_1,0x17,1,0);
    }
    else if (iVar1 < 0x7000) {
      FUN_0880701c(param_1,0x42,1,0);
    }
    else {
      FUN_0880701c(param_1,0x18,1,0);
    }
    FUN_08804544(param_1,0x3007a);
    *(undefined2 *)(param_1 + 0x74) = 7;
    *(undefined1 *)(param_1 + 0x26) = 3;
    break;
  case 3:
    sVar3 = *(short *)(param_1 + 0x74) + -1;
    *(short *)(param_1 + 0x74) = sVar3;
    if (sVar3 == 0) {
      FUN_08804544(param_1,0x30084);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      iVar1 = FUN_08805448(param_1 + 0x2c,DAT_08a27a00 + 0x2c);
      if (((iVar1 < 0x8000) &&
          (fVar4 = (float)FUN_08996708(*(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c))
          , fVar4 < 40.0)) &&
         ((fVar4 = (float)FUN_08996708(*(float *)(param_1 + 0x30) - *(float *)(DAT_08a27a00 + 0x30))
          , fVar4 < 40.0 && (*(short *)(DAT_08a27a00 + 0x314) != 0)))) {
        fVar4 = *(float *)(param_1 + 0x14);
        if (fVar4 < 2.1474836e+09) {
          uVar2 = (uint)fVar4;
        }
        else {
          uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar2 < 2) {
          fVar4 = fVar4 + DAT_089ef680;
          *(undefined1 *)(param_1 + 0x26) = 1;
          *(float *)(param_1 + 0x14) = fVar4;
          return;
        }
      }
      if (DAT_08a27852 == '\0') {
        *(undefined2 *)(param_1 + 0xde) = 0x100;
      }
      else {
        *(undefined2 *)(param_1 + 0xde) = 0x200;
      }
      FUN_0880701c(param_1,10,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 7;
    }
    break;
  case 5:
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
  case 4:
    *(undefined2 *)(param_1 + 0xde) = 0x100;
    if ((iVar1 < 0x4000) || (0xb800 < iVar1)) {
      FUN_0880701c(param_1,0xc,1,0);
    }
    else if (iVar1 < 0xa001) {
      if (iVar1 < 0x9001) {
        FUN_0880701c(param_1,0x1a,1,0);
      }
      else {
        FUN_0880701c(param_1,0x43,1,0);
      }
    }
    else {
      FUN_0880701c(param_1,0x19,1,0);
    }
    FUN_08804544(param_1,0x3007a);
    *(undefined2 *)(param_1 + 0x74) = 7;
    *(undefined1 *)(param_1 + 0x26) = 6;
    break;
  case 6:
    sVar3 = *(short *)(param_1 + 0x74) + -1;
    *(short *)(param_1 + 0x74) = sVar3;
    if (sVar3 == 0) {
      FUN_08804544(param_1,0x30084);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      iVar1 = FUN_08805448(param_1 + 0x2c,DAT_08a27a00 + 0x2c);
      if ((((0x8000 < iVar1) &&
           (fVar4 = (float)FUN_08996708(*(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c)
                                       ), fVar4 < 40.0)) &&
          (fVar4 = (float)FUN_08996708(*(float *)(param_1 + 0x30) - *(float *)(DAT_08a27a00 + 0x30))
          , fVar4 < 40.0)) && (*(short *)(DAT_08a27a00 + 0x314) != 0)) {
        fVar4 = *(float *)(param_1 + 0x14);
        if (fVar4 < 2.1474836e+09) {
          uVar2 = (uint)fVar4;
        }
        else {
          uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar2 < 2) {
          fVar4 = fVar4 + DAT_089ef680;
          *(undefined1 *)(param_1 + 0x26) = 4;
          *(float *)(param_1 + 0x14) = fVar4;
          return;
        }
      }
      if (DAT_08a27852 == '\0') {
        *(undefined2 *)(param_1 + 0xde) = 0x100;
      }
      else {
        *(undefined2 *)(param_1 + 0xde) = 0x200;
      }
      FUN_0880701c(param_1,0xd,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 7;
    }
    break;
  case 7:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
        *(undefined1 *)(param_1 + 0x25) = 0xc;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
      else {
        uVar2 = FUN_08922efc(&DAT_08a27878);
        if ((uVar2 & 1) == 0) {
          *(undefined1 *)(param_1 + 0x25) = 4;
          *(undefined1 *)(param_1 + 0x26) = 0;
        }
        else {
          FUN_0888dfcc(param_1);
          *(undefined1 *)(param_1 + 0x25) = 5;
          *(undefined1 *)(param_1 + 0x26) = 0;
        }
      }
    }
  }
  return;
}

