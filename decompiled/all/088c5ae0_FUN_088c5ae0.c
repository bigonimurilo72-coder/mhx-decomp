// FUN_088c5ae0 @ 088c5ae0 (size 452)

void FUN_088c5ae0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8b;
  *(undefined1 *)(param_1 + 0x6a) = 6;
  FUN_08806b68(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  iVar2 = *(int *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x78) = 0;
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8))) {
    puVar1 = (undefined4 *)FUN_08963d88(*(undefined4 *)(iVar2 + 0xc4),0x11);
    uVar5 = puVar1[1];
    uVar6 = puVar1[2];
    *(undefined4 *)(param_1 + 0xf0) = *puVar1;
    uVar4 = puVar1[3];
    *(undefined4 *)(param_1 + 0xf4) = uVar5;
    uVar5 = puVar1[4];
    *(undefined4 *)(param_1 + 0xf8) = uVar6;
    uVar6 = puVar1[5];
    *(undefined4 *)(param_1 + 0xfc) = uVar4;
    uVar4 = puVar1[6];
    *(undefined4 *)(param_1 + 0x100) = uVar5;
    uVar5 = puVar1[7];
    *(undefined4 *)(param_1 + 0x104) = uVar6;
    uVar6 = puVar1[8];
    *(undefined4 *)(param_1 + 0x108) = uVar4;
    uVar4 = puVar1[9];
    *(undefined4 *)(param_1 + 0x10c) = uVar5;
    uVar5 = puVar1[10];
    *(undefined4 *)(param_1 + 0x110) = uVar6;
    uVar6 = puVar1[0xb];
    *(undefined4 *)(param_1 + 0x114) = uVar4;
    uVar4 = puVar1[0xc];
    *(undefined4 *)(param_1 + 0x118) = uVar5;
    uVar5 = puVar1[0xd];
    *(undefined4 *)(param_1 + 0x11c) = uVar6;
    uVar6 = puVar1[0xe];
    *(undefined4 *)(param_1 + 0x120) = uVar4;
    uVar4 = puVar1[0xf];
    *(undefined4 *)(param_1 + 0x124) = uVar5;
    *(undefined4 *)(param_1 + 0x128) = uVar6;
    *(undefined4 *)(param_1 + 300) = uVar4;
    iVar2 = FUN_0894eac0((undefined4 *)(param_1 + 0xf0),*(int *)(param_1 + 0x70),0x55,
                         *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x66),0);
    *(int *)(param_1 + 0x80) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar2 + 8);
    }
  }
  iVar2 = *(int *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x10) = 0x41200000;
  uVar3 = 0;
  if (*(short *)(iVar2 + 0x68) != 0) {
    iVar8 = 0;
    do {
      fVar9 = *(float *)(param_1 + 0x78);
      if (fVar9 < 2.1474836e+09) {
        uVar7 = (uint)fVar9;
      }
      else {
        uVar7 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
      }
      uVar3 = uVar3 + 1;
      *(uint *)(*(int *)(iVar2 + 0x7c) + iVar8 + 0xa4) = uVar7 | 0x5d000000;
      iVar2 = *(int *)(param_1 + 0xd4);
      iVar8 = iVar8 + 0xf0;
    } while (uVar3 < *(ushort *)(iVar2 + 0x68));
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

