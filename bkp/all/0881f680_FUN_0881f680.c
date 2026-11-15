// FUN_0881f680 @ 0881f680 (size 1068)

void FUN_0881f680(int param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_0881e92c(param_1,2,1,2,0);
  FUN_0881faac(param_1,1,0x12,0,0x10,0x10,4,0xb);
  uVar2 = (uint)*(ushort *)(param_1 + 0x20) + *(ushort *)(param_1 + 0x20) / 2;
  uVar4 = uVar2 & 0xffff;
  FUN_0881faac(param_1,1,0x15,0,0x43 - uVar4 & 0xffff,0x10,(int)(short)((short)uVar2 + 5),0xb);
  uVar2 = (uint)*(ushort *)(param_1 + 0x1e) + *(ushort *)(param_1 + 0x1e) / 2;
  uVar3 = uVar2 & 0xffff;
  FUN_0881faac(param_1,5,(int)(((uVar4 - uVar3) + 0x15) * 0x10000) >> 0x10,0x10,
               0x40 - uVar3 & 0xffff,8,(int)(short)uVar2,10);
  FUN_0881e92c(param_1,4,2,2,0);
  FUN_0881faac(param_1,0x11,2,0x28,0x18,0x38,0x10,0xc);
  FUN_0881faac(param_1,0x49,2,0x8c,0x18,0x5c,0x10,0xc);
  FUN_0881e92c(param_1,0xc,0x11,0x12,0);
  FUN_0881faac(param_1,0x14,2,0x18,0,0x28,0x18,8);
  FUN_0881faac(param_1,0x3c,2,0x6c,0,0x6c,0x18,8);
  FUN_0881e92c(param_1,0x2c,0x14,2,0);
  FUN_0881e92c(param_1,0x2d,0x24,2,0);
  uVar2 = (int)(*(float *)(DAT_08a27a00 + 0x330) + 0.8) & 0xffff;
  uVar2 = uVar2 + uVar2 / 2;
  uVar3 = uVar2 & 0xffff;
  FUN_0881faac(param_1,0x18,(int)((0x45 - uVar3) * 0x10000) >> 0x10,0xe8,0x70 - uVar3 & 0xffff,8,
               (int)(short)uVar2,10);
  uVar2 = (int)*(float *)(DAT_08a27a00 + 0x330) & 0xffff;
  uVar3 = (int)((*(float *)(DAT_08a27a00 + 0x330) - (float)uVar2) * 100.0) & 0xffff;
  FUN_0881e92c(param_1,0x2e,0x30,7,0);
  FUN_0881e92c(param_1,0x2f,99,7,0);
  FUN_0881e92c(param_1,0x30,0x77,7,0);
  FUN_0881e92c(param_1,0x19,0x55,7,0);
  FUN_0881e92c(param_1,0x19,0x5c,7,0);
  FUN_0881e92c(param_1,uVar2 / 10 + 0x19,0x69,7,0);
  FUN_0881e92c(param_1,uVar2 % 10 + 0x19,0x70,7,0);
  FUN_0881e92c(param_1,uVar3 / 10 + 0x19,0x7d,7,0);
  FUN_0881e92c(param_1,uVar3 % 10 + 0x19,0x84,7,0);
  sVar1 = FUN_088216ec(&DAT_08a27828);
  FUN_0881e92c(param_1,sVar1 + 0x19,10,6,0);
  return;
}

