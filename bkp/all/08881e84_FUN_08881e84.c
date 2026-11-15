// FUN_08881e84 @ 08881e84 (size 1016)

/* WARNING: Removing unreachable block (ram,0x08882130) */

void FUN_08881e84(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  fVar4 = *(float *)(param_1 + 0x14) + DAT_089ef680;
  *(float *)(param_1 + 0x14) = fVar4;
  if (fVar4 < 2.1474836e+09) {
    uVar1 = (uint)fVar4;
  }
  else {
    uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (0xb3 < uVar1) {
    *(undefined1 *)(param_1 + 0x25) = 4;
    *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x18) = 0;
    iVar2 = *(int *)(param_1 + 0xac);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0xa8))) {
      *(undefined2 *)(iVar2 + 0x314) = 6;
    }
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
    FUN_0880701c(param_1,0,0,0x10);
    local_30 = *(float *)(param_1 + 0x2c);
    local_2c = *(float *)(param_1 + 0x30) + 12.0;
    local_28 = *(undefined4 *)(param_1 + 0x34);
    FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
    FUN_08952f40(0x3ecccccd,&local_30,5);
    local_30 = *(float *)(param_1 + 0x2c) + 11.0;
    local_2c = *(float *)(param_1 + 0x30) + 14.0;
    FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
    FUN_08952f40(0x3ecccccd,&local_30,5);
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  if (fVar4 < 2.1474836e+09) {
    uVar1 = (uint)fVar4;
  }
  else {
    uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (((uVar1 % 0xf == 0) && (iVar2 = *(int *)(param_1 + 0xac), iVar2 != 0)) &&
     (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0xa8))) {
    if (fVar4 < 2.1474836e+09) {
      uVar1 = (uint)fVar4;
    }
    else {
      uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar1 % 0x1e == 0) {
      if (fVar4 < 2.1474836e+09) {
        uVar1 = (uint)fVar4;
      }
      else {
        uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(iVar2 + 0x44) = *(float *)(iVar2 + 0x44) - (float)(uVar1 / 0x1e) * 0.053333335;
      fVar4 = *(float *)(param_1 + 0x14);
    }
  }
  if (fVar4 < 2.1474836e+09) {
    uVar1 = (uint)fVar4;
  }
  else {
    uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar1 % 0x1e == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0xc4);
    uVar1 = FUN_08922efc(&DAT_08a27878);
    iVar2 = FUN_08963d88(uVar3,uVar1 % 9);
    local_30 = *(float *)(iVar2 + 0x30);
    local_2c = *(float *)(iVar2 + 0x34);
    local_28 = *(undefined4 *)(iVar2 + 0x38);
    FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
    fVar4 = *(float *)(param_1 + 0x14);
    if (fVar4 < 2.1474836e+09) {
      uVar1 = (uint)fVar4;
    }
    else {
      uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar1 % 0x3c == 0) {
      FUN_08952f40(0x3ecccccd,&local_30,5);
    }
  }
  return;
}

