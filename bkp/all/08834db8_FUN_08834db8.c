// FUN_08834db8 @ 08834db8 (size 584)

undefined4 FUN_08834db8(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if ((DAT_08a323d0 & 2) != 0) {
    return 1;
  }
  uVar3 = FUN_08821524(&DAT_08a27828);
  iVar7 = 0;
  uVar5 = 0;
  uVar6 = 1;
  do {
    if ((uVar3 & uVar6) != 0) {
      iVar7 = iVar7 + 1;
    }
    uVar5 = uVar5 + 1;
    uVar6 = 1 << (uVar5 & 0x1f);
  } while (uVar5 < 8);
  if (*(char *)(param_1 + 0xd) == '\0') {
    bVar1 = (&DAT_089ae0c3)
            [*(byte *)(param_1 + (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0xe) + 0x16) *
                                 5 + param_2 + 0x19)];
    iVar4 = FUN_08821744(&DAT_08a27828,1);
    bVar2 = (&DAT_089ae0d2)[iVar4];
    iVar4 = FUN_08821744(&DAT_08a27828,2);
    uVar3 = (uint)bVar1 + (uint)bVar2 + (uint)(byte)(&DAT_089ae0e1)[iVar4] & 0xff;
  }
  else if (*(char *)(param_1 + 0xd) == '\x01') {
    iVar4 = FUN_08821744(&DAT_08a27828,0);
    bVar1 = (&DAT_089ae0c3)[iVar4];
    bVar2 = (&DAT_089ae0d2)
            [*(byte *)(param_1 + (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0xe) + 0x16) *
                                 5 + param_2 + 0x19)];
    iVar4 = FUN_08821744(&DAT_08a27828,2);
    uVar3 = (uint)bVar1 + (uint)bVar2 + (uint)(byte)(&DAT_089ae0e1)[iVar4] & 0xff;
  }
  else {
    iVar4 = FUN_08821744(&DAT_08a27828,0);
    bVar1 = (&DAT_089ae0c3)[iVar4];
    iVar4 = FUN_08821744(&DAT_08a27828,1);
    uVar3 = (uint)bVar1 + (uint)(byte)(&DAT_089ae0d2)[iVar4] +
            (uint)(byte)(&DAT_089ae0e1)
                        [*(byte *)(param_1 + (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0xe
                                                                                      ) + 0x16) * 5
                                   + param_2 + 0x19)] & 0xff;
  }
  if (uVar3 <= iVar7 * 3 + 8U) {
    return 1;
  }
  return 0;
}

