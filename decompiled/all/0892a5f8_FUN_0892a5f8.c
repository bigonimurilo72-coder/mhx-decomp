// FUN_0892a5f8 @ 0892a5f8 (size 700)

void FUN_0892a5f8(uint *param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  puVar1 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,100);
  puVar2 = (undefined2 *)FUN_08925928(&DAT_08a2b3d0,0x28);
  *puVar1 = 0x1e000001;
  puVar1[1] = 0x27000000;
  puVar1[2] = 0x21000000;
  puVar1[3] = 0xd8000003;
  puVar1[4] = 0xd9000000;
  puVar1[5] = 0xdaffffff;
  puVar1[6] = 0xc2000000;
  puVar1[7] = 0xc3000005;
  puVar1[8] = 0xc6000101;
  puVar1[9] = *param_1 & 0xffffff | 0xa0000000;
  puVar1[10] = (*param_1 & 0xff000000) >> 8 | 0xa8000000 |
               1 << (*(byte *)((int)param_1 + 10) & 0x1f);
  puVar1[0xb] = (uint)*(byte *)((int)param_1 + 0xb) << 8 | 0xb8000000 |
                (uint)*(byte *)((int)param_1 + 10);
  puVar1[0xc] = 0xc500ff03;
  uVar3 = FUN_089804b8(param_1,0,0);
  puVar1[0xd] = uVar3 & 0xffffff | 0xb0000000;
  uVar3 = FUN_089804b8(param_1,0,0);
  puVar1[0xe] = (uVar3 & 0xff000000) >> 8 | 0xb1000000;
  puVar1[0xf] = 0xc500ff03;
  puVar1[0x10] = 0xc4000020;
  puVar1[0x11] = 0x12800116;
  puVar1[0x12] = ((uint)puVar2 & 0xff000000) >> 8 | 0x10000000;
  puVar1[0x13] = (uint)puVar2 & 0xffffff | 0x1000000;
  puVar1[0x14] = 0x4060002;
  puVar1[0x15] = 0xf000000;
  puVar1[0x16] = 0xc000000;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0xffff;
  puVar2[3] = 0x14;
  puVar2[4] = 0x14;
  puVar2[5] = 0xffff;
  puVar2[6] = 0xff;
  puVar2[7] = 0xff;
  puVar2[8] = 0xffff;
  puVar2[9] = 0xdc;
  puVar2[10] = 0xdc;
  puVar2[0xb] = 0xffff;
  FUN_0895cf00(&DAT_08a32850,puVar1,puVar1 + 0x15,0x14);
  return;
}

