// FUN_0895641c @ 0895641c (size 1148)

void FUN_0895641c(int param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (int)*(float *)(param_1 + 0x74) & 0xff;
  puVar1 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x9c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)FUN_08925928(&DAT_08a2b3d0,0x80);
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
      puVar1[10] = uVar4 << 8 | uVar4 | uVar4 << 0x10 | 0xe0000000;
      puVar1[0xb] = 0xe1ffffff;
      puVar1[0xc] = 0xdc7f3b07;
      puVar1[0xd] = 0xd8000000;
      puVar1[0xe] = 0xd9000000;
      puVar1[0xf] = 0xdaffffff;
      puVar1[0x10] = 0x12800114;
      puVar1[0x11] = ((uint)puVar2 & 0xff000000) >> 8 | 0x10000000;
      puVar1[0x12] = (uint)puVar2 & 0xffffff | 0x1000000;
      puVar1[0x13] = 0x4060002;
      puVar1[0x14] = ((uint)(puVar2 + 8) & 0xff000000) >> 8 | 0x10000000;
      puVar1[0x15] = (uint)(puVar2 + 8) & 0xffffff | 0x1000000;
      puVar1[0x16] = 0x4060002;
      puVar1[0x17] = ((uint)(puVar2 + 0x10) & 0xff000000) >> 8 | 0x10000000;
      puVar1[0x18] = (uint)(puVar2 + 0x10) & 0xffffff | 0x1000000;
      puVar1[0x19] = 0x4060002;
      puVar1[0x1a] = 0xdc7f7f01;
      puVar1[0x1b] = ((uint)(puVar2 + 0x18) & 0xff000000) >> 8 | 0x10000000;
      puVar1[0x1c] = (uint)(puVar2 + 0x18) & 0xffffff | 0x1000000;
      puVar1[0x1d] = 0x4060002;
      puVar1[0x1e] = 0xdc7f7f01;
      puVar1[0x1f] = ((uint)(puVar2 + 0x20) & 0xff000000) >> 8 | 0x10000000;
      puVar1[0x20] = (uint)(puVar2 + 0x20) & 0xffffff | 0x1000000;
      puVar1[0x21] = 0x4060002;
      puVar1[0x22] = 0x21000000;
      puVar1[0x23] = 0x24000000;
      puVar1[0x24] = 0xe7000000;
      puVar1[0x25] = 0xf000000;
      puVar1[0x26] = 0xc000000;
      *puVar2 = 0xffff;
      puVar2[1] = 0x20;
      puVar2[2] = 0;
      puVar2[3] = 0xffff;
      puVar2[4] = 0xffff;
      puVar2[5] = 0x1c2;
      puVar2[6] = 0x110;
      puVar2[7] = 0xffff;
      puVar2[8] = 0xffff;
      puVar2[9] = 0;
      puVar2[10] = 0xe0;
      puVar2[0xb] = 0xffff;
      puVar2[0xc] = 0xffff;
      puVar2[0xd] = 0x20;
      puVar2[0xe] = 0x110;
      puVar2[0xf] = 0xffff;
      puVar2[0x10] = 0xffff;
      puVar2[0x11] = 0x1c2;
      puVar2[0x12] = 0;
      puVar2[0x13] = 0xffff;
      puVar2[0x14] = 0xffff;
      puVar2[0x15] = 0x1e0;
      puVar2[0x16] = 0xa6;
      puVar2[0x17] = 0xffff;
      puVar2[0x18] = 0xffff;
      puVar2[0x19] = 0;
      puVar2[0x1a] = 0;
      puVar2[0x1b] = 0xffff;
      puVar2[0x1c] = 0xffff;
      puVar2[0x1d] = 0x20;
      puVar2[0x1e] = 0xe0;
      puVar2[0x1f] = 0xffff;
      puVar2[0x20] = 0xffff;
      puVar2[0x21] = 0x1c2;
      puVar2[0x22] = 0xa6;
      puVar2[0x23] = 0xffff;
      puVar2[0x24] = 0xffff;
      puVar2[0x25] = 0x1e0;
      puVar2[0x26] = 0x110;
      puVar2[0x27] = 0xffff;
      FUN_0895cf00(&DAT_08a34390,puVar1,puVar1 + 0x25,3);
      uVar4 = 0xff - uVar4 & 0xff;
      uVar5 = 0xff;
      if (uVar4 < 0xc0) {
        uVar5 = uVar4 + 0x40 & 0xff;
      }
      uVar3 = 0xff;
      if (uVar4 < 0xe0) {
        uVar3 = uVar4 + 0x20 & 0xff;
      }
      FUN_08955624(param_1,uVar3,uVar3,uVar5);
    }
  }
  return;
}

