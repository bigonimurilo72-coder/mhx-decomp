// FUN_0888e038 @ 0888e038 (size 372)

void FUN_0888e038(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_1 + 0x1c);
  if (fVar5 < 2.1474836e+09) {
    bVar1 = (int)fVar5 == 0;
  }
  else {
    bVar1 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
  }
  if (((bVar1) && (*(char *)(param_1 + 0x31c) != '\0')) && (*(char *)(param_1 + 0x31e) != '\0')) {
    *(undefined4 *)(param_1 + 0x1c) = 0x42f00000;
    FUN_08804544(param_1,0x10038);
    fVar5 = *(float *)(param_1 + 0x1c);
    if (*(short *)(param_1 + 0x356) == 0x300) {
      *(undefined1 *)(param_1 + 0x25) = 0xb;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0xc4);
  if (fVar5 < 2.1474836e+09) {
    iVar3 = (int)fVar5;
  }
  else {
    iVar3 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar3 == 0) {
    FUN_08960420(uVar2,0);
    *(undefined1 *)(param_1 + 0x31c) = 10;
  }
  else {
    fVar5 = fVar5 - DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar4 & 2) == 0) {
      FUN_08960420(uVar2,0);
    }
    else {
      FUN_08960420(uVar2,1);
    }
    *(undefined1 *)(param_1 + 0x31c) = 2;
  }
  return;
}

