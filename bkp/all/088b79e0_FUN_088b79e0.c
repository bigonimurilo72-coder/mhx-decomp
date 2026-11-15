// FUN_088b79e0 @ 088b79e0 (size 328)

void FUN_088b79e0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0x3c < uVar2) {
      iVar3 = *(int *)(param_1 + 0x78);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x80);
      }
      else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar3 + 8)) {
        (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))
                  (iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x78) = 0;
        iVar3 = *(int *)(param_1 + 0x80);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x80);
      }
      if (iVar3 == 0) {
        cVar1 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(param_1 + 0x84) == *(int *)(iVar3 + 8)) {
        (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))
                  (iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x80) = 0;
        cVar1 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar1 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar1 + '\x01';
    }
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

