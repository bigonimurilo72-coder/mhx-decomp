// FUN_0881f120 @ 0881f120 (size 1368)

void FUN_0881f120(int param_1)

{
  bool bVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_0881e92c(param_1,2,1,2,0);
  FUN_0881faac(param_1,1,0x12,0,0x10,0x10,4,0xb);
  uVar4 = (uint)*(ushort *)(param_1 + 0x20) + *(ushort *)(param_1 + 0x20) / 2;
  uVar6 = uVar4 & 0xffff;
  FUN_0881faac(param_1,1,0x15,0,0x43 - uVar6 & 0xffff,0x10,(int)(short)((short)uVar4 + 5),0xb);
  uVar4 = (uint)*(ushort *)(param_1 + 0x1e) + *(ushort *)(param_1 + 0x1e) / 2;
  uVar5 = uVar4 & 0xffff;
  FUN_0881faac(param_1,5,(int)(((uVar6 - uVar5) + 0x15) * 0x10000) >> 0x10,0x10,
               0x40 - uVar5 & 0xffff,8,(int)(short)uVar4,10);
  FUN_0881e92c(param_1,4,2,2,0);
  FUN_0881faac(param_1,0x11,2,0x28,0x18,0x38,0x10,0xd);
  FUN_0881faac(param_1,0x49,2,0x8c,0x18,0x5c,0x10,0xd);
  FUN_0881e92c(param_1,0xb,0x11,0x12,0);
  FUN_0881faac(param_1,0x14,2,0x18,0,0x28,0x18,0);
  FUN_0881faac(param_1,0x3c,2,0x6c,0,0x6c,0x18,0);
  uVar4 = (uint)*(ushort *)(param_1 + 0x22) + *(ushort *)(param_1 + 0x22) / 2;
  uVar6 = uVar4 & 0xffff;
  FUN_0881faac(param_1,0x14,0x1a,0x18,0x48 - uVar6 & 0xffff,0x10,(int)(short)uVar4,0);
  uVar4 = (uint)*(ushort *)(param_1 + 0x26) + *(ushort *)(param_1 + 0x26) / 2;
  uVar5 = uVar4 & 0xffff;
  FUN_0881faac(param_1,0x18,(int)(((uVar6 - uVar5) + 0x15) * 0x10000) >> 0x10,0xf8,
               0x30 - uVar5 & 0xffff,8,(int)(short)uVar4,10);
  FUN_0881e92c(param_1,0x2b,0x26,3,0);
  FUN_0881e92c(param_1,0x2b,0x37,3,0);
  FUN_0881e92c(param_1,0x2b,0x4d,3,0);
  FUN_0881e92c(param_1,0x2b,0x5e,3,0);
  FUN_0881e92c(param_1,0x2b,0x74,3,0);
  FUN_0881e92c(param_1,0x2b,0x85,3,0);
  FUN_0881e92c(param_1,0x28,0x25,3,0);
  FUN_0881e92c(param_1,0x29,0x4c,3,0);
  FUN_0881e92c(param_1,0x2a,0x75,3,0);
  bVar3 = *(byte *)(DAT_08a27a00 + 0x35a);
  if (bVar3 < 5) {
    FUN_0881e92c(param_1,0x33,0x37,3,bVar3);
    bVar3 = *(byte *)(DAT_08a27a00 + 0x35b);
    bVar1 = bVar3 < 5;
  }
  else if (bVar3 < 10) {
    FUN_0881e92c(param_1,0x34,0x37,3,bVar3 - 5);
    bVar3 = *(byte *)(DAT_08a27a00 + 0x35b);
    bVar1 = bVar3 < 5;
  }
  else {
    FUN_0881e92c(param_1,0x37,0x37,3,bVar3 - 10);
    bVar3 = *(byte *)(DAT_08a27a00 + 0x35b);
    bVar1 = bVar3 < 5;
  }
  if (bVar1) {
    FUN_0881e92c(param_1,0x36,0x5e,3,bVar3);
    bVar3 = *(byte *)(DAT_08a27a00 + 0x35c);
    bVar1 = bVar3 < 5;
  }
  else if (bVar3 < 10) {
    FUN_0881e92c(param_1,0x38,0x5e,3,bVar3 - 5);
    bVar3 = *(byte *)(DAT_08a27a00 + 0x35c);
    bVar1 = bVar3 < 5;
  }
  else {
    FUN_0881e92c(param_1,0x39,0x5e,3,bVar3 - 10);
    bVar3 = *(byte *)(DAT_08a27a00 + 0x35c);
    bVar1 = bVar3 < 5;
  }
  if (bVar1) {
    FUN_0881e92c(param_1,0x35,0x85,3,bVar3);
  }
  else if (bVar3 < 10) {
    FUN_0881e92c(param_1,0x3a,0x85,3,bVar3 - 5);
  }
  else {
    FUN_0881e92c(param_1,0x3b,0x85,3,bVar3 - 10);
  }
  sVar2 = FUN_088216ec(&DAT_08a27828);
  FUN_0881e92c(param_1,sVar2 + 0x19,10,6,0);
  return;
}

