// FUN_08842db8 @ 08842db8 (size 536)

void FUN_08842db8(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  iVar5 = param_1 + 0xf0;
  *(undefined1 *)(param_1 + 0x31c) = 4;
  FUN_089267d8(iVar5);
  *(undefined4 *)(param_1 + 0x10) = 0x42700000;
  iVar3 = (int)(uint)*(byte *)(param_1 + 0x6b) >> 2;
  *(undefined2 *)(param_1 + 0x74) =
       *(undefined2 *)(&DAT_089afc38 + (*(byte *)(param_1 + 0x6b) & 3) * 2);
  *(undefined2 *)(param_1 + 0x76) = *(undefined2 *)(&DAT_089afc40 + iVar3 * 2);
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(float *)(param_1 + 0x70) = *(float *)(&DAT_089afc48 + iVar3 * 4);
  }
  else {
    *(float *)(param_1 + 0x70) = -*(float *)(&DAT_089afc48 + iVar3 * 4);
  }
  FUN_08807928(param_1,0x25,iVar5);
  sVar4 = *(short *)(param_1 + 0x66);
  if ((*(int *)(param_1 + 0xcc) != 0) && (sVar4 == -0x4000)) {
    FUN_0895b234(*(int *)(param_1 + 0xcc),1,0,0xc000);
    sVar4 = *(short *)(param_1 + 0x66);
  }
  FUN_0894eac0(iVar5,param_1,0x5c,sVar4,0);
  bVar1 = *(byte *)(param_1 + 0x6b);
  if (bVar1 == 0) {
    FUN_08804544(param_1,0x20019);
    bVar1 = *(byte *)(param_1 + 0x6b);
  }
  if (bVar1 < 3) {
    iVar3 = FUN_0880bde8(0x340);
    if (iVar3 == 0) {
      uVar2 = *(undefined2 *)(param_1 + 0x66);
      iVar3 = 0;
    }
    else {
      FUN_0880cd58(iVar3);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cb270;
      *(undefined4 *)(iVar3 + 0x330) = 0;
      *(undefined4 *)(iVar3 + 0x32c) = 0;
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cb5a0;
      uVar2 = *(undefined2 *)(param_1 + 0x66);
    }
    *(undefined2 *)(iVar3 + 0x66) = uVar2;
    uVar6 = *(undefined4 *)(param_1 + 0x30);
    uVar7 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar3 + 0x30) = uVar6;
    *(undefined4 *)(iVar3 + 0x34) = uVar7;
    *(char *)(iVar3 + 0x6b) = *(char *)(param_1 + 0x6b) + '\x01';
  }
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  FUN_08842bb4(param_1);
  return;
}

