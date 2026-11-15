// FUN_0886e1b0 @ 0886e1b0 (size 364)

void FUN_0886e1b0(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      uVar2 = FUN_088058dc(param_1);
      FUN_08926514(0x3f99999a,uVar2,param_1 + 0x44);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    iVar4 = *(int *)(param_1 + 0x70);
    if (iVar4 == 0) {
      uVar3 = *(ushort *)(param_1 + 0x14c);
    }
    else if (*(int *)(param_1 + 0x74) == *(int *)(iVar4 + 8)) {
      if (*(int *)(iVar4 + 0x78) == param_1) {
        *(undefined4 *)(iVar4 + 0x78) = 0;
        FUN_0880786c(param_1,3);
        uVar3 = *(ushort *)(param_1 + 0x14c);
      }
      else {
        uVar3 = *(ushort *)(param_1 + 0x14c);
      }
    }
    else {
      uVar3 = *(ushort *)(param_1 + 0x14c);
    }
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(ushort *)(param_1 + 0x14c) = uVar3 | 1;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    iVar4 = *(int *)(param_1 + 0xc4);
    uVar6 = 0;
    if (*(short *)(iVar4 + 0x68) != 0) {
      uVar5 = 0;
      do {
        FUN_08963ea4(iVar4,uVar5,0x8000000);
        iVar4 = *(int *)(param_1 + 0xc4);
        uVar6 = uVar6 + 1;
        uVar5 = uVar6 & 0xffff;
      } while ((int)uVar6 < (int)(uint)*(ushort *)(iVar4 + 0x68));
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 4) {
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    FUN_0880e168(param_1);
    if (*(short *)(param_1 + 0x14e) != 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  return;
}

