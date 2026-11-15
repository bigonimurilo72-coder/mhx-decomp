// FUN_0887eee4 @ 0887eee4 (size 840)

void FUN_0887eee4(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      local_20 = *(undefined4 *)(param_1 + 0x2c);
      local_1c = *(float *)(param_1 + 0x30) - 10.0;
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
      local_18 = *(undefined4 *)(param_1 + 0x34);
      iVar2 = FUN_0894e6a0(param_1,0xa8,&local_20,0,0x46);
      if (iVar2 != 0) {
        *(undefined4 *)(**(int **)(iVar2 + 0xd0) + 4) = 0x40a00000;
        *(int *)(param_1 + 0x78) = iVar2;
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar2 + 8);
      }
      FUN_0894e6a0(param_1,0xad,param_1 + 0x2c,0,0x5a);
      FUN_08804544(param_1,0x1006c);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      fVar4 = *(float *)(param_1 + 0x80) + 2.0;
      *(float *)(param_1 + 0x80) = fVar4;
      if (60.0 < fVar4) {
        *(undefined4 *)(param_1 + 0x80) = 0x42700000;
        fVar4 = 60.0;
      }
      *(float *)(param_1 + 0x2d0) = fVar4;
      fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        uVar3 = (uint)fVar4;
      }
      else {
        uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      if (0x3b < uVar3) {
        *(byte *)(param_1 + 0x26) = bVar1 + 1;
      }
    }
  }
  else if (bVar1 < 3) {
    iVar2 = *(int *)(param_1 + 0x78);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0x7c))) {
      *(float *)(**(int **)(iVar2 + 0xd0) + 4) = *(float *)(**(int **)(iVar2 + 0xd0) + 4) - 0.2;
      if (*(float *)(**(int **)(iVar2 + 0xd0) + 4) < 2.0) {
        *(undefined4 *)(**(int **)(iVar2 + 0xd0) + 4) = 0x40000000;
      }
    }
    fVar4 = *(float *)(param_1 + 0x80) - 1.3333334;
    *(float *)(param_1 + 0x80) = fVar4;
    if (fVar4 < 0.0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      fVar4 = 0.0;
    }
    *(float *)(param_1 + 0x2d0) = fVar4;
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0x59 < uVar3) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x2d0) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 4) {
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1d < uVar3) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  return;
}

