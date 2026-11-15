// FUN_088d8100 @ 088d8100 (size 380)

void FUN_088d8100(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x92;
  *(undefined1 *)(param_1 + 0x6a) = 8;
  FUN_08806b68(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x90) = 0;
  puVar1 = (undefined4 *)FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),8);
  uVar4 = puVar1[1];
  uVar6 = puVar1[2];
  *(undefined4 *)(param_1 + 0xf0) = *puVar1;
  uVar2 = puVar1[3];
  *(undefined4 *)(param_1 + 0xf4) = uVar4;
  uVar4 = puVar1[4];
  *(undefined4 *)(param_1 + 0xf8) = uVar6;
  uVar6 = puVar1[5];
  *(undefined4 *)(param_1 + 0xfc) = uVar2;
  uVar2 = puVar1[6];
  *(undefined4 *)(param_1 + 0x100) = uVar4;
  uVar4 = puVar1[7];
  *(undefined4 *)(param_1 + 0x104) = uVar6;
  uVar6 = puVar1[8];
  *(undefined4 *)(param_1 + 0x108) = uVar2;
  uVar2 = puVar1[9];
  *(undefined4 *)(param_1 + 0x10c) = uVar4;
  uVar4 = puVar1[10];
  *(undefined4 *)(param_1 + 0x110) = uVar6;
  uVar6 = puVar1[0xb];
  *(undefined4 *)(param_1 + 0x114) = uVar2;
  uVar2 = puVar1[0xc];
  *(undefined4 *)(param_1 + 0x118) = uVar4;
  uVar4 = puVar1[0xd];
  *(undefined4 *)(param_1 + 0x11c) = uVar6;
  uVar6 = puVar1[0xe];
  *(undefined4 *)(param_1 + 0x120) = uVar2;
  uVar2 = puVar1[0xf];
  *(undefined4 *)(param_1 + 0x124) = uVar4;
  *(undefined4 *)(param_1 + 0x128) = uVar6;
  *(undefined4 *)(param_1 + 300) = uVar2;
  iVar3 = *(int *)(param_1 + 0xd4);
  uVar5 = 0;
  if (*(short *)(iVar3 + 0x68) != 0) {
    iVar7 = 0;
    do {
      fVar9 = *(float *)(param_1 + 0x90);
      if (fVar9 < 2.1474836e+09) {
        uVar8 = (uint)fVar9;
      }
      else {
        uVar8 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
      }
      uVar5 = uVar5 + 1;
      *(uint *)(*(int *)(iVar3 + 0x7c) + iVar7 + 0xa4) = uVar8 | 0x5d000000;
      iVar3 = *(int *)(param_1 + 0xd4);
      iVar7 = iVar7 + 0xf0;
    } while (uVar5 < *(ushort *)(iVar3 + 0x68));
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

