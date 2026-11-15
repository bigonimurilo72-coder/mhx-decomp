// FUN_0883c400 @ 0883c400 (size 496)

void FUN_0883c400(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x26) = 1;
      FUN_0883fa20(param_1,0x18);
    }
    else if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 2;
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      local_20 = *(undefined4 *)(param_1 + 0x2c);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      local_1c = *(float *)(param_1 + 0x30) + 25.0;
      FUN_0894cf58(0x48,&local_20);
    }
  }
  else if (bVar1 < 3) {
    fVar5 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      bVar2 = (int)fVar5 == 0;
    }
    else {
      bVar2 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x402) = 1;
      *(undefined1 *)(param_1 + 0x26) = 3;
      iVar3 = FUN_088052c8(0x140);
      if (iVar3 != 0) {
        FUN_088074ac(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cb4c0;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  else if (bVar1 < 4) {
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x13 < uVar4) {
      *(undefined1 *)(param_1 + 0x25) = 0x18;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}

