// FUN_088159dc @ 088159dc (size 2140)

void FUN_088159dc(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  
  if (((*(byte *)(param_1 + 0x86) & 0x10) == 0) && ((*(byte *)(param_1 + 0x86) & 1) != 0)) {
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
    puVar1 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x34);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0xc6000000;
      puVar1[1] = 0xc9000100;
      puVar1[2] = 0x22000001;
      puVar1[3] = 0xdbff0003;
      puVar1[4] = 0x21000001;
      puVar1[5] = 0xdf000032;
      puVar1[6] = 0x27000000;
      puVar1[7] = 0x1d000000;
      puVar1[8] = 0x23000001;
      puVar1[9] = 0xde000007;
      puVar1[10] = 0xe7000000;
      FUN_0895cf00(&DAT_08a32218,puVar1,puVar1 + 0xb,0x14);
    }
    if ((*(char *)(param_1 + 0x8d) != '\0') &&
       (uVar2 = FUN_08925928(&DAT_08a2b3d0,0x34), uVar2 != 0)) {
      *(undefined2 *)(uVar2 + 4) = 0;
      *(undefined2 *)(uVar2 + 6) = 0;
      *(undefined2 *)(uVar2 + 8) = 0xfff7;
      *(undefined2 *)(uVar2 + 0x10) = 0x1e0;
      *(undefined2 *)(uVar2 + 0x12) = 0x110;
      *(undefined2 *)(uVar2 + 0x14) = 0xfff7;
      *(uint *)(uVar2 + 0xc) = (uint)*(byte *)(param_1 + 0x8d) << 0x18;
      *(undefined4 *)(uVar2 + 0x18) = 0x1280011c;
      *(undefined4 *)(uVar2 + 0x1c) = 0x1e000000;
      *(uint *)(uVar2 + 0x20) = (uVar2 & 0xff000000) >> 8 | 0x10000000;
      *(uint *)(uVar2 + 0x24) = uVar2 & 0xffffff | 0x1000000;
      *(undefined4 *)(uVar2 + 0x28) = 0x4060002;
      FUN_0895cf00(&DAT_08a32218,uVar2 + 0x18,uVar2 + 0x2c,0x14);
    }
    iVar3 = FUN_08980a1c(&DAT_08a27a18,0x5f0);
    iVar10 = 0;
    iVar6 = param_1;
    do {
      if (*(ushort *)(iVar6 + 0x94) != 0xff) {
        sVar7 = *(short *)(iVar6 + 0x9c);
        sVar9 = sVar7 + 0x100;
        if ((*(ushort *)(iVar6 + 0x94) & 0x80) != 0) {
          sVar9 = sVar7;
          sVar7 = sVar7 + 0x100;
        }
        uVar2 = (int)*(short *)(iVar6 + 0x96) << 0x18 | 0xffffff;
        puVar1 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x88);
        if (puVar1 != (undefined4 *)0x0) {
          *(short *)(puVar1 + 2) = sVar9;
          *(undefined2 *)((int)puVar1 + 10) = 0;
          *(undefined2 *)(puVar1 + 3) = 0xfff7;
          *(short *)(puVar1 + 6) = sVar7;
          *(undefined2 *)((int)puVar1 + 0x1a) = 0;
          *(undefined2 *)(puVar1 + 7) = 0xfff7;
          *(short *)(puVar1 + 10) = sVar9;
          *(undefined2 *)((int)puVar1 + 0x2a) = 0x110;
          *(undefined2 *)(puVar1 + 0xb) = 0xfff7;
          *(short *)(puVar1 + 0xe) = sVar7;
          *(undefined2 *)((int)puVar1 + 0x3a) = 0x110;
          *(undefined2 *)(puVar1 + 0xf) = 0xfff7;
          puVar1[1] = uVar2;
          puVar1[5] = uVar2;
          puVar1[9] = uVar2;
          puVar1[0xd] = uVar2;
          *puVar1 = 0;
          puVar1[4] = 0x100;
          puVar1[8] = 0x1100000;
          puVar1[0xc] = 0x1100100;
          puVar1[0x10] = 0x1280011e;
          uVar2 = *(ushort *)(iVar6 + 0x94) & 0x3f;
          uVar8 = *(uint *)(iVar3 + uVar2 * 0x20);
          uVar2 = FUN_089804b8(iVar3,uVar2,0);
          puVar1[0x11] = 0x1e000001;
          puVar1[0x12] = (int)*(char *)(iVar3 + (*(ushort *)(iVar6 + 0x94) & 0x3f) * 0x20 + 9) |
                         0xc2000000;
          puVar1[0x13] = (int)*(char *)(iVar3 + (*(ushort *)(iVar6 + 0x94) & 0x3f) * 0x20 + 8) |
                         0xc3000000;
          puVar1[0x14] = uVar8 & 0xffffff | 0xa0000000;
          puVar1[0x15] = (uVar8 & 0xff000000) >> 8 | 0xa8000000 |
                         1 << (*(byte *)(iVar3 + (*(ushort *)(iVar6 + 0x94) & 0x3f) * 0x20 + 10) &
                              0x1f);
          uVar8 = *(ushort *)(iVar6 + 0x94) & 0x3f;
          puVar1[0x16] = (uint)*(byte *)(iVar3 + uVar8 * 0x20 + 0xb) << 8 | 0xb8000000 |
                         (uint)*(byte *)(iVar3 + uVar8 * 0x20 + 10);
          puVar1[0x17] = 0xcb000000;
          puVar1[0x18] = (int)*(char *)(iVar3 + (*(ushort *)(iVar6 + 0x94) & 0x3f) * 0x20 + 0x14) |
                         0xc500ff00;
          if (uVar2 == 0) {
            puVar1[0x19] = 0;
            puVar1[0x1a] = 0;
            puVar1[0x1b] = 0;
          }
          else {
            puVar1[0x19] = uVar2 & 0xffffff | 0xb0000000;
            puVar1[0x1a] = (uVar2 & 0xff000000) >> 8 | 0xb1000000;
            puVar1[0x1b] = 0xc4000020;
          }
          puVar1[0x1d] = ((uint)puVar1 & 0xff000000) >> 8 | 0x10000000;
          puVar1[0x1e] = (uint)puVar1 & 0xffffff | 0x1000000;
          puVar1[0x1c] = 0x50000001;
          puVar1[0x1f] = 0x4040004;
          FUN_0895cf00(&DAT_08a32218,puVar1 + 0x10,puVar1 + 0x20,0x14);
        }
        if ((*(ushort *)(iVar6 + 0x94) & 0x40) != 0) {
          uVar8 = *(uint *)(param_1 + 0x90) % 0x130;
          uVar2 = (int)*(short *)(iVar6 + 0x96) << 0x18 | 0x808080;
          iVar5 = uVar8 - 0x20;
          if (iVar5 < 0) {
            iVar5 = 0;
          }
          puVar4 = (uint *)FUN_08925928(&DAT_08a2b3d0,0x88);
          if (puVar4 != (uint *)0x0) {
            *(short *)(puVar4 + 2) = sVar9 + 1;
            *(short *)((int)puVar4 + 10) = (short)iVar5;
            *(undefined2 *)(puVar4 + 3) = 0xfff7;
            *(short *)(puVar4 + 6) = sVar7 + 1;
            *(short *)((int)puVar4 + 0x1a) = (short)iVar5;
            *(undefined2 *)(puVar4 + 7) = 0xfff7;
            *(short *)(puVar4 + 10) = sVar9 + 1;
            *(short *)((int)puVar4 + 0x2a) = (short)uVar8;
            *(undefined2 *)(puVar4 + 0xb) = 0xfff7;
            *(short *)(puVar4 + 0xe) = sVar7 + 1;
            *(short *)((int)puVar4 + 0x3a) = (short)uVar8;
            *(undefined2 *)(puVar4 + 0xf) = 0xfff7;
            puVar4[1] = uVar2;
            puVar4[5] = uVar2;
            puVar4[9] = uVar2;
            puVar4[0xd] = uVar2;
            *puVar4 = iVar5 << 0x10;
            puVar4[4] = iVar5 << 0x10 | 0x100;
            puVar4[8] = uVar8 << 0x10;
            puVar4[0xc] = uVar8 << 0x10 | 0x100;
            puVar4[0x10] = 0x1280011e;
            uVar2 = *(ushort *)(iVar6 + 0x94) & 0x3f;
            uVar8 = *(uint *)(iVar3 + uVar2 * 0x20);
            uVar2 = FUN_089804b8(iVar3,uVar2,0);
            puVar4[0x11] = 0x1e000001;
            puVar4[0x12] = (int)*(char *)(iVar3 + (*(ushort *)(iVar6 + 0x94) & 0x3f) * 0x20 + 9) |
                           0xc2000000;
            puVar4[0x13] = (int)*(char *)(iVar3 + (*(ushort *)(iVar6 + 0x94) & 0x3f) * 0x20 + 8) |
                           0xc3000000;
            puVar4[0x14] = uVar8 & 0xffffff | 0xa0000000;
            puVar4[0x15] = (uVar8 & 0xff000000) >> 8 | 0xa8000000 |
                           1 << (*(byte *)(iVar3 + (*(ushort *)(iVar6 + 0x94) & 0x3f) * 0x20 + 10) &
                                0x1f);
            uVar8 = *(ushort *)(iVar6 + 0x94) & 0x3f;
            puVar4[0x16] = (uint)*(byte *)(iVar3 + uVar8 * 0x20 + 0xb) << 8 | 0xb8000000 |
                           (uint)*(byte *)(iVar3 + uVar8 * 0x20 + 10);
            puVar4[0x17] = 0xcb000000;
            puVar4[0x18] = (int)*(char *)(iVar3 + (*(ushort *)(iVar6 + 0x94) & 0x3f) * 0x20 + 0x14)
                           | 0xc500ff00;
            if (uVar2 == 0) {
              puVar4[0x19] = 0;
              puVar4[0x1a] = 0;
              puVar4[0x1b] = 0;
            }
            else {
              puVar4[0x19] = uVar2 & 0xffffff | 0xb0000000;
              puVar4[0x1a] = (uVar2 & 0xff000000) >> 8 | 0xb1000000;
              puVar4[0x1b] = 0xc4000020;
            }
            puVar4[0x1d] = ((uint)puVar4 & 0xff000000) >> 8 | 0x10000000;
            puVar4[0x1e] = (uint)puVar4 & 0xffffff | 0x1000000;
            puVar4[0x1c] = 0x50000001;
            puVar4[0x1f] = 0x4040004;
            FUN_0895cf00(&DAT_08a32218,puVar4 + 0x10,puVar4 + 0x20,0x14);
          }
        }
      }
      iVar10 = iVar10 + 1;
      iVar6 = iVar6 + 0xe;
    } while (iVar10 < 4);
    if ((*(ushort *)(param_1 + 0x88) < 0x110) &&
       (uVar2 = FUN_08925928(&DAT_08a2b3d0,0x34), uVar2 != 0)) {
      *(undefined2 *)(uVar2 + 4) = 0;
      *(undefined2 *)(uVar2 + 6) = *(undefined2 *)(param_1 + 0x88);
      *(undefined2 *)(uVar2 + 8) = 0xfff7;
      *(undefined2 *)(uVar2 + 0x10) = 0x1e0;
      sVar7 = *(short *)(param_1 + 0x88);
      *(undefined2 *)(uVar2 + 0x14) = 0xfff7;
      *(short *)(uVar2 + 0x12) = sVar7 + 0x36;
      *(undefined4 *)(uVar2 + 0xc) = 0xa646101e;
      *(undefined4 *)(uVar2 + 0x18) = 0x1280011c;
      *(undefined4 *)(uVar2 + 0x1c) = 0x1e000000;
      *(uint *)(uVar2 + 0x20) = (uVar2 & 0xff000000) >> 8 | 0x10000000;
      *(uint *)(uVar2 + 0x24) = uVar2 & 0xffffff | 0x1000000;
      *(undefined4 *)(uVar2 + 0x28) = 0x4060002;
      FUN_0895cf00(&DAT_08a32218,uVar2 + 0x18,uVar2 + 0x2c,0x14);
    }
    FUN_08807dd8(&DAT_08a27978);
  }
  return;
}

