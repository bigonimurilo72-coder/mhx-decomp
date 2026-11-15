// FUN_088a8ccc @ 088a8ccc (size 508)

void FUN_088a8ccc(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  
  if ((*(int *)(param_1 + 0x70) != 0) &&
     (*(int *)(param_1 + 0x74) == *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    *(undefined1 *)(param_1 + 0x68) = 4;
    *(undefined1 *)(param_1 + 0x69) = 0x86;
    *(undefined1 *)(param_1 + 0x6a) = 5;
    FUN_08806b68(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    iVar4 = param_1 + 0xf0;
    *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x66);
    FUN_089267d8(iVar4);
    *(float *)(param_1 + 0x2c) = -*(float *)(&DAT_089ef6c0 + DAT_089f2290 * 0x1600);
    *(float *)(param_1 + 0x30) = -*(float *)(&DAT_089ef6c4 + DAT_089f2290 * 0x1600);
    *(undefined4 *)(param_1 + 0x34) = 0x42480000;
    *(undefined4 *)(param_1 + 0xf0) = 0x40600000;
    *(undefined4 *)(param_1 + 0x104) = 0x40600000;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      FUN_08927bc8(iVar4,iVar4,0x800);
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
    }
    *(undefined4 *)(param_1 + 0x120) = uVar5;
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
    iVar4 = *(int *)(param_1 + 0xd4);
    uVar1 = 0;
    if (*(short *)(iVar4 + 0x68) != 0) {
      iVar3 = 0;
      do {
        fVar6 = *(float *)(param_1 + 0x78);
        if (fVar6 < 2.1474836e+09) {
          uVar2 = (uint)fVar6;
        }
        else {
          uVar2 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
        }
        uVar1 = uVar1 + 1;
        *(uint *)(*(int *)(iVar4 + 0x7c) + iVar3 + 0xa4) = uVar2 | 0x5d000000;
        iVar4 = *(int *)(param_1 + 0xd4);
        iVar3 = iVar3 + 0xf0;
      } while (uVar1 < *(ushort *)(iVar4 + 0x68));
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

