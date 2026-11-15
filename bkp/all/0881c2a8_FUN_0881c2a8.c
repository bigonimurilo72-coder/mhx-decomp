// FUN_0881c2a8 @ 0881c2a8 (size 376)

void FUN_0881c2a8(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  
  *(undefined1 *)(param_1 + 0x44) = DAT_08a27851;
  *(undefined1 *)(param_1 + 0x45) = DAT_08a27852;
  uVar1 = FUN_088216ec(&DAT_08a27828);
  *(undefined1 *)(param_1 + 0x46) = uVar1;
  uVar1 = FUN_0882153c(&DAT_08a27828);
  *(undefined1 *)(param_1 + 0x47) = uVar1;
  uVar1 = FUN_08821578(&DAT_08a27828);
  *(undefined1 *)(param_1 + 0x48) = uVar1;
  uVar1 = FUN_0882155c(&DAT_08a27828);
  *(undefined1 *)(param_1 + 0x49) = uVar1;
  uVar1 = FUN_08821690(&DAT_08a27828);
  *(undefined1 *)(param_1 + 0x4a) = uVar1;
  uVar1 = FUN_08821640(&DAT_08a27828);
  *(undefined1 *)(param_1 + 0x4b) = uVar1;
  uVar1 = FUN_088216b0(&DAT_08a27828);
  *(undefined1 *)(param_1 + 0x4c) = uVar1;
  iVar6 = 0;
  uVar4 = 0;
  do {
    uVar5 = (undefined2)iVar6;
    cVar2 = FUN_08821598(&DAT_08a27828,uVar4 & 0xff);
    uVar1 = DAT_08a2784c;
    if (cVar2 < 0) break;
    iVar7 = (iVar6 + cVar2) * 0x10000;
    uVar4 = uVar4 + 1;
    iVar6 = iVar7 >> 0x10;
    uVar5 = (undefined2)((uint)iVar7 >> 0x10);
  } while ((int)uVar4 < 4);
  *(undefined2 *)(param_1 + 0x4e) = uVar5;
  *(undefined1 *)(param_1 + 0x4d) = uVar1;
  uVar3 = FUN_08821524(&DAT_08a27828);
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  uVar1 = FUN_08821744(&DAT_08a27828,0);
  *(undefined1 *)(param_1 + 0x54) = uVar1;
  uVar1 = FUN_08821744(&DAT_08a27828,1);
  *(undefined1 *)(param_1 + 0x55) = uVar1;
  uVar1 = FUN_08821744(&DAT_08a27828,2);
  *(undefined1 *)(param_1 + 0x56) = uVar1;
  uVar1 = FUN_08821744(&DAT_08a27828,3);
  *(undefined1 *)(param_1 + 0x57) = uVar1;
  *(undefined2 *)(param_1 + 0x5c) = DAT_08a32650;
  *(undefined2 *)(param_1 + 0x5e) = DAT_08a32652;
  *(undefined2 *)(param_1 + 0x60) = DAT_08a32654;
  *(undefined2 *)(param_1 + 0x62) = DAT_08a32656;
  uVar1 = FUN_08821880(&DAT_08a27828);
  *(undefined1 *)(param_1 + 100) = uVar1;
  return;
}

