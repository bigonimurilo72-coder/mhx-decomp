// FUN_0894975c @ 0894975c (size 560)

void FUN_0894975c(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x6b);
  iVar4 = (uVar1 & 3) * 0xc;
  local_30 = *(float *)(param_1 + 0x2c) + *(float *)(&DAT_089bbf28 + iVar4) * 0.5;
  local_28 = *(undefined4 *)(param_1 + 0x34);
  local_2c = *(float *)(param_1 + 0x30) - *(float *)(&DAT_089bbf2c + iVar4) * 0.5;
  local_24 = *(float *)(param_1 + 0x2c) - *(float *)(&DAT_089bbf28 + iVar4) * 0.5;
  local_20 = local_2c;
  local_1c = local_28;
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    FUN_0894e6a0(param_1,0x79,&local_30,0,param_2);
    uVar1 = (uint)*(byte *)(param_1 + 0x6b);
    uVar2 = uVar1 & 2;
    if ((*(byte *)(param_1 + 0x6b) & 0x40) == 0) goto LAB_08949858;
    iVar4 = *(int *)(param_1 + 0x70);
    if (iVar4 == 0) {
      uVar2 = uVar1 & 2;
      goto LAB_08949858;
    }
    if (*(int *)(param_1 + 0x74) != *(int *)(iVar4 + 8)) {
      uVar2 = uVar1 & 2;
      goto LAB_08949858;
    }
    uVar2 = uVar1 & 2;
    if (1 < *(byte *)(iVar4 + 0x24)) goto LAB_08949858;
    FUN_0894e6a0(param_1,0x79,&local_24,0,param_2);
    uVar1 = (uint)*(byte *)(param_1 + 0x6b);
  }
  uVar2 = uVar1 & 2;
LAB_08949858:
  uVar3 = uVar1 & 3;
  if (uVar2 != 0) {
    FUN_0894e6a0(param_1,0x79,&local_24,0,param_2);
    uVar1 = (uint)*(byte *)(param_1 + 0x6b);
    uVar3 = uVar1 & 3;
    if ((*(byte *)(param_1 + 0x6b) & 0x40) != 0) {
      iVar4 = *(int *)(param_1 + 0x70);
      if (iVar4 == 0) {
        uVar3 = uVar1 & 3;
      }
      else if (*(int *)(param_1 + 0x74) == *(int *)(iVar4 + 8)) {
        uVar3 = uVar1 & 3;
        if (*(byte *)(iVar4 + 0x24) < 2) {
          FUN_0894e6a0(param_1,0x79,&local_30,0,param_2);
          uVar1 = (uint)*(byte *)(param_1 + 0x6b);
          uVar3 = uVar1 & 3;
        }
      }
      else {
        uVar3 = uVar1 & 3;
      }
    }
  }
  if (uVar3 == 0) {
    if ((uVar1 & 0x10) == 0) {
      uVar1 = uVar1 & 0x20;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x78);
      if (iVar4 == 0) {
        uVar1 = uVar1 & 0x20;
      }
      else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar4 + 8)) {
        uVar1 = uVar1 & 0x20;
        if (*(byte *)(iVar4 + 0x24) < 2) {
          FUN_0894e6a0(param_1,0x79,&local_30,0,param_2);
          uVar1 = *(byte *)(param_1 + 0x6b) & 0x20;
        }
      }
      else {
        uVar1 = uVar1 & 0x20;
      }
    }
    if ((((uVar1 != 0) && (iVar4 = *(int *)(param_1 + 0x80), iVar4 != 0)) &&
        (*(int *)(param_1 + 0x84) == *(int *)(iVar4 + 8))) && (*(byte *)(iVar4 + 0x24) < 2)) {
      FUN_0894e6a0(param_1,0x79,&local_24,0,param_2);
    }
  }
  return;
}

