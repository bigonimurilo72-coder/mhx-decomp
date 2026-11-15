// FUN_08879fe4 @ 08879fe4 (size 376)

void FUN_08879fe4(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 != 0) {
    uVar2 = (uint)*(ushort *)(iVar1 + 0x68);
    if (param_2 == '\0') {
      uVar3 = 0;
      if (uVar2 != 1) {
        do {
          FUN_08963e5c(iVar1,uVar3 & 0xffff,0x8000000);
          uVar3 = uVar3 + 1;
          iVar1 = *(int *)(param_1 + 0xc4);
        } while (uVar3 < uVar2 - 1);
      }
      FUN_08963ea4(iVar1,6,0x8000000);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
      FUN_0880dbfc(0x40333333,0x4059999a,0xc0333333,0xbe99999a,0,0,param_1,param_1 + 0x2c4);
    }
    else {
      uVar3 = 0;
      if (uVar2 != 1) {
        do {
          FUN_08963ea4(iVar1,uVar3 & 0xffff,0x8000000);
          uVar3 = uVar3 + 1;
          iVar1 = *(int *)(param_1 + 0xc4);
        } while (uVar3 < uVar2 - 1);
      }
      FUN_08963e5c(iVar1,6,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
      FUN_0880dbfc(0x40a33333,0x40f00000,0,0,0,0,param_1,param_1 + 0x2c4);
    }
  }
  return;
}

