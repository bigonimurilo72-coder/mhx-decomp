// FUN_0881e088 @ 0881e088 (size 1536)

void FUN_0881e088(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  puVar3 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x34);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0xc6000000;
    puVar3[1] = 0xc9000100;
    puVar3[2] = 0x22000001;
    puVar3[3] = 0xdbff0003;
    puVar3[4] = 0x21000001;
    puVar3[5] = 0xdf000032;
    puVar3[6] = 0x27000000;
    puVar3[7] = 0x1d000000;
    puVar3[8] = 0x23000001;
    puVar3[9] = 0xde000007;
    puVar3[10] = 0xe7000000;
    FUN_0895cf00(&DAT_08a32218,puVar3,puVar3 + 0xb,0x14);
  }
  puVar4 = (uint *)FUN_08980a1c(&DAT_08a27a18,0x6f0);
  puVar3 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,100);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar3 + 2) = 0xf0;
    *(undefined2 *)((int)puVar3 + 10) = 8;
    *(undefined2 *)(puVar3 + 3) = 0xfff7;
    *(undefined2 *)(puVar3 + 6) = 0x1e0;
    *(undefined2 *)((int)puVar3 + 0x1a) = 0x108;
    *(undefined2 *)(puVar3 + 7) = 0xfff7;
    puVar3[5] = 0xffffffff;
    *puVar3 = 0;
    puVar3[4] = 0x10000f0;
    puVar3[8] = 0x1280011e;
    uVar6 = *puVar4;
    uVar5 = FUN_089804b8(puVar4,0,0);
    puVar3[9] = 0x1e000001;
    puVar3[10] = (int)*(char *)((int)puVar4 + 9) | 0xc2000000;
    puVar3[0xb] = (int)(char)puVar4[2] | 0xc3000000;
    puVar3[0xc] = uVar6 & 0xffffff | 0xa0000000;
    puVar3[0xd] = (uVar6 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar4 + 10) & 0x1f)
    ;
    puVar3[0xe] = (uint)*(byte *)((int)puVar4 + 0xb) << 8 | 0xb8000000 |
                  (uint)*(byte *)((int)puVar4 + 10);
    puVar3[0xf] = 0xcb000000;
    puVar3[0x10] = (int)(char)puVar4[5] | 0xc500ff00;
    if (uVar5 == 0) {
      puVar3[0x11] = 0;
      puVar3[0x12] = 0;
      puVar3[0x13] = 0;
    }
    else {
      puVar3[0x11] = uVar5 & 0xffffff | 0xb0000000;
      puVar3[0x12] = (uVar5 & 0xff000000) >> 8 | 0xb1000000;
      puVar3[0x13] = 0xc4000020;
    }
    puVar3[0x14] = ((uint)puVar3 & 0xff000000) >> 8 | 0x10000000;
    puVar3[0x15] = (uint)puVar3 & 0xffffff | 0x1000000;
    puVar3[0x16] = 0x4060002;
    FUN_0895cf00(&DAT_08a32218,puVar3 + 8,puVar3 + 0x17,0x14);
  }
  puVar3 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,100);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar3 + 2) = 0;
    *(undefined2 *)((int)puVar3 + 10) = 8;
    *(undefined2 *)(puVar3 + 3) = 0xfff7;
    *(undefined2 *)(puVar3 + 6) = 0xf0;
    *(undefined2 *)((int)puVar3 + 0x1a) = 0x108;
    *(undefined2 *)(puVar3 + 7) = 0xfff7;
    puVar3[5] = 0xffffffff;
    *puVar3 = 0;
    puVar3[4] = 0x10000f0;
    uVar1 = *(undefined2 *)puVar3;
    uVar2 = *(undefined2 *)((int)puVar3 + 2);
    *(undefined2 *)puVar3 = *(undefined2 *)(puVar3 + 4);
    *(undefined2 *)(puVar3 + 4) = uVar1;
    *(undefined2 *)((int)puVar3 + 2) = *(undefined2 *)((int)puVar3 + 0x12);
    *(undefined2 *)((int)puVar3 + 0x12) = uVar2;
    puVar3[8] = 0x1280011e;
    uVar6 = *puVar4;
    uVar5 = FUN_089804b8(puVar4,0,0);
    puVar3[9] = 0x1e000001;
    puVar3[10] = (int)*(char *)((int)puVar4 + 9) | 0xc2000000;
    puVar3[0xb] = (int)(char)puVar4[2] | 0xc3000000;
    puVar3[0xc] = uVar6 & 0xffffff | 0xa0000000;
    puVar3[0xd] = (uVar6 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar4 + 10) & 0x1f)
    ;
    puVar3[0xe] = (uint)*(byte *)((int)puVar4 + 0xb) << 8 | 0xb8000000 |
                  (uint)*(byte *)((int)puVar4 + 10);
    puVar3[0xf] = 0xcb000000;
    puVar3[0x10] = (int)(char)puVar4[5] | 0xc500ff00;
    if (uVar5 == 0) {
      puVar3[0x11] = 0;
      puVar3[0x12] = 0;
      puVar3[0x13] = 0;
    }
    else {
      puVar3[0x11] = uVar5 & 0xffffff | 0xb0000000;
      puVar3[0x12] = (uVar5 & 0xff000000) >> 8 | 0xb1000000;
      puVar3[0x13] = 0xc4000020;
    }
    puVar3[0x14] = ((uint)puVar3 & 0xff000000) >> 8 | 0x10000000;
    puVar3[0x15] = (uint)puVar3 & 0xffffff | 0x1000000;
    puVar3[0x16] = 0x4060002;
    FUN_0895cf00(&DAT_08a32218,puVar3 + 8,puVar3 + 0x17,0x14);
  }
  uVar5 = FUN_08925928(&DAT_08a2b3d0,0x34);
  if (uVar5 != 0) {
    *(undefined2 *)(uVar5 + 4) = 0;
    *(undefined2 *)(uVar5 + 6) = 0;
    *(undefined2 *)(uVar5 + 8) = 0xfff7;
    *(undefined2 *)(uVar5 + 0x10) = 0x1e0;
    *(undefined2 *)(uVar5 + 0x12) = 8;
    *(undefined2 *)(uVar5 + 0x14) = 0xfff7;
    *(undefined4 *)(uVar5 + 0xc) = 0xff000000;
    *(undefined4 *)(uVar5 + 0x18) = 0x1280011c;
    *(undefined4 *)(uVar5 + 0x1c) = 0x1e000000;
    *(uint *)(uVar5 + 0x20) = (uVar5 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar5 + 0x24) = uVar5 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar5 + 0x28) = 0x4060002;
    FUN_0895cf00(&DAT_08a32218,uVar5 + 0x18,uVar5 + 0x2c,0x14);
  }
  uVar5 = FUN_08925928(&DAT_08a2b3d0,0x34);
  if (uVar5 != 0) {
    *(undefined2 *)(uVar5 + 4) = 0;
    *(undefined2 *)(uVar5 + 6) = 0x108;
    *(undefined2 *)(uVar5 + 8) = 0xfff7;
    *(undefined2 *)(uVar5 + 0x10) = 0x1e0;
    *(undefined2 *)(uVar5 + 0x12) = 0x110;
    *(undefined2 *)(uVar5 + 0x14) = 0xfff7;
    *(undefined4 *)(uVar5 + 0xc) = 0xff000000;
    *(undefined4 *)(uVar5 + 0x18) = 0x1280011c;
    *(undefined4 *)(uVar5 + 0x1c) = 0x1e000000;
    *(uint *)(uVar5 + 0x20) = (uVar5 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar5 + 0x24) = uVar5 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar5 + 0x28) = 0x4060002;
    FUN_0895cf00(&DAT_08a32218,uVar5 + 0x18,uVar5 + 0x2c,0x14);
  }
  return;
}

