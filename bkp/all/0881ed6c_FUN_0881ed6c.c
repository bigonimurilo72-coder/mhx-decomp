// FUN_0881ed6c @ 0881ed6c (size 944)

void FUN_0881ed6c(int param_1)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  FUN_0881e92c(param_1,0,1,2,0);
  FUN_0881faac(param_1,1,0x12,0,0x10,0x10,4,0);
  uVar3 = (uint)*(ushort *)(param_1 + 0x20) + *(ushort *)(param_1 + 0x20) / 2;
  uVar6 = uVar3 & 0xffff;
  FUN_0881faac(param_1,1,0x15,0,0x43 - uVar6 & 0xffff,0x10,(int)(short)((short)uVar3 + 5),0);
  uVar3 = (uint)*(ushort *)(param_1 + 0x1e) + *(ushort *)(param_1 + 0x1e) / 2;
  uVar4 = uVar3 & 0xffff;
  FUN_0881faac(param_1,5,(int)(((uVar6 - uVar4) + 0x15) * 0x10000) >> 0x10,0x10,
               0x40 - uVar4 & 0xffff,8,(int)(short)uVar3,2);
  FUN_0881e92c(param_1,4,2,2,0);
  FUN_0881e92c(param_1,9,0x11,2,0);
  FUN_0881e92c(param_1,10,0x11,0x12,0);
  FUN_0881e92c(param_1,5,0x14,2,0);
  FUN_0881faac(param_1,0x14,0x1a,0x18,0x1e,0x10,0x2a,0);
  if (*(char *)(param_1 + 0x2e) == '\0') {
    FUN_0881e92c(param_1,0x23,0x14,0x12,0);
    cVar2 = *(char *)(param_1 + 3);
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0x26) + *(ushort *)(param_1 + 0x26) / 2;
    uVar4 = uVar3 & 0xffff;
    FUN_0881faac(param_1,0x18,(int)((0x3f - uVar4) * 0x10000) >> 0x10,0xf8,0x2a - uVar4 & 0xffff,8,
                 (int)(short)uVar3,2);
    cVar2 = *(char *)(param_1 + 3);
  }
  if ((cVar2 == '\x01') && (*(char *)(param_1 + 0x2e) == '\0')) {
    FUN_0881e92c(param_1,0xf,0x24,2,0);
  }
  else {
    FUN_0881e92c(param_1,0xe,0x24,2,0);
  }
  FUN_0881e92c(param_1,0x10,0x24,2,0);
  uVar4 = 1;
  uVar3 = 1;
  cVar2 = *(char *)(param_1 + 3);
  sVar1 = 0x36;
  do {
    iVar5 = (int)sVar1;
    if ((cVar2 == '\x01') && (*(byte *)(param_1 + 0x2e) == uVar3)) {
      FUN_0881e92c(param_1,0xf,iVar5,2,0);
      uVar6 = *(uint *)(param_1 + 0x10);
    }
    else {
      FUN_0881e92c(param_1,0xe,iVar5,2,0);
      uVar6 = *(uint *)(param_1 + 0x10);
    }
    if ((uVar4 & uVar6) != 0) {
      FUN_0881e92c(param_1,uVar3 + 0x10 & 0xffff,iVar5,2,0);
    }
    uVar3 = uVar3 + 1;
    uVar4 = (uVar4 & 0x7fff) << 1;
    sVar1 = sVar1 + 0x12;
    cVar2 = *(char *)(param_1 + 3);
  } while ((int)uVar3 < 9);
  if (cVar2 == '\x01') {
    FUN_0881e92c(param_1,0xd,
                 (int)(((uint)*(byte *)(param_1 + 0x2e) * 0x12 + 0x20) * 0x10000) >> 0x10,2,0);
  }
  sVar1 = FUN_088216ec(&DAT_08a27828);
  FUN_0881e92c(param_1,sVar1 + 0x19,10,6,0);
  return;
}

