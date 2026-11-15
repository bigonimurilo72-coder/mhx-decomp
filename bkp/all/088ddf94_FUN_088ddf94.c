// FUN_088ddf94 @ 088ddf94 (size 736)

void FUN_088ddf94(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  
  fVar5 = *(float *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0xac) == '\0') {
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 0x1e) {
      bVar1 = *(byte *)(param_1 + 0x27) < 6;
      *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
    }
    else {
      *(undefined1 *)(param_1 + 0xac) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      local_40 = *(undefined4 *)(param_1 + 0x2c);
      local_38 = *(undefined4 *)(param_1 + 0x34);
      local_3c = *(float *)(param_1 + 0x30) + 15.5;
      iVar2 = FUN_088052c8(0x140);
      iVar4 = 0;
      if (iVar2 != 0) {
        FUN_088074ac(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cee28;
        iVar4 = iVar2;
      }
      *(int *)(param_1 + 0x84) = iVar4;
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0x6b) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x70) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x74) = local_40;
        *(float *)(*(int *)(param_1 + 0x84) + 0x78) = local_3c;
        *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x7c) = local_38;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        FUN_0880462c(param_1,0x10049,(undefined4 *)(param_1 + 0x2c));
      }
      FUN_0894e6a0(param_1,6,&local_40,*(undefined2 *)(param_1 + 0x66),100);
      bVar1 = *(byte *)(param_1 + 0x27) < 6;
    }
  }
  else {
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 0x1e) {
      *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
    }
    else {
      *(undefined2 *)(param_1 + 0x80) = 1;
      FUN_088dc1ec(param_1);
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x48);
    }
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    bVar1 = *(byte *)(param_1 + 0x27) < 6;
  }
  if (bVar1) {
    fVar5 = *(float *)(param_1 + 0x18);
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 0x14) {
      *(float *)(param_1 + 0x18) = fVar5 + DAT_089ef680;
    }
    else {
      FUN_0880462c(param_1,0x1005a,param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x9a) = 0;
  }
  return;
}

