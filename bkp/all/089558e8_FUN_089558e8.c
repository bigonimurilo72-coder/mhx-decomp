// FUN_089558e8 @ 089558e8 (size 588)

void FUN_089558e8(int param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  uVar3 = (int)*(float *)(param_1 + 0x74) & 0xff;
  puVar1 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,100);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)FUN_08925928(&DAT_08a2b3d0,0x20);
    if (puVar2 != (undefined2 *)0x0) {
      *puVar1 = 0x18000000;
      puVar1[1] = 0x19000000;
      puVar1[2] = 0x1a000000;
      puVar1[3] = 0x1b000000;
      puVar1[4] = 0x1e000000;
      puVar1[5] = 0x27000000;
      puVar1[6] = 0x21000001;
      puVar1[7] = 0x24000001;
      puVar1[8] = 0xe7000001;
      puVar1[9] = 0xdf0002aa;
      puVar1[10] = uVar3 << 8 | uVar3 | uVar3 << 0x10 | 0xe0000000;
      puVar1[0xb] = 0xe1ffffff;
      puVar1[0xc] = 0xdc7f3b07;
      puVar1[0xd] = 0xd8000000;
      puVar1[0xe] = 0xd9000000;
      puVar1[0xf] = 0xdaffffff;
      puVar1[0x10] = 0x12800114;
      puVar1[0x11] = ((uint)puVar2 & 0xff000000) >> 8 | 0x10000000;
      puVar1[0x12] = (uint)puVar2 & 0xffffff | 0x1000000;
      puVar1[0x13] = 0x4060002;
      puVar1[0x14] = 0x21000000;
      puVar1[0x15] = 0x24000000;
      puVar1[0x16] = 0xe7000000;
      puVar1[0x17] = 0xf000000;
      puVar1[0x18] = 0xc000000;
      *puVar2 = 0xffff;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0xffff;
      puVar2[4] = 0xffff;
      puVar2[5] = 0x1e0;
      puVar2[6] = 0x110;
      puVar2[7] = 0xffff;
      FUN_0895cf00(&DAT_08a34390,puVar1,puVar1 + 0x17,3);
    }
  }
  return;
}

