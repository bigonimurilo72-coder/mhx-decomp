// FUN_088c4f6c @ 088c4f6c (size 356)

void FUN_088c4f6c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8b;
  *(undefined1 *)(param_1 + 0x6a) = 5;
  FUN_08806b68(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  iVar4 = param_1 + 0xf0;
  *(undefined2 *)(param_1 + 0x82) = 0;
  FUN_089267d8(iVar4);
  uVar6 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0xf0) = uVar6;
  *(undefined4 *)(param_1 + 0x104) = uVar6;
  *(undefined4 *)(param_1 + 0x118) = uVar6;
  if (*(char *)(param_1 + 0x6b) != '\0') {
    FUN_08927e18(iVar4,iVar4,0x800);
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 100.0;
  }
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  iVar4 = *(int *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x10) = 0x41800000;
  uVar3 = 0;
  if (*(short *)(iVar4 + 0x68) != 0) {
    iVar1 = 0;
    do {
      fVar5 = *(float *)(param_1 + 0x78);
      if (fVar5 < 2.1474836e+09) {
        uVar2 = (uint)fVar5;
      }
      else {
        uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      uVar3 = uVar3 + 1;
      *(uint *)(*(int *)(iVar4 + 0x7c) + iVar1 + 0xa4) = uVar2 | 0x5d000000;
      iVar4 = *(int *)(param_1 + 0xd4);
      iVar1 = iVar1 + 0xf0;
    } while (uVar3 < *(ushort *)(iVar4 + 0x68));
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

