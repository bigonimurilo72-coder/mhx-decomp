// FUN_08823d34 @ 08823d34 (size 680)

void FUN_08823d34(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  undefined8 uVar5;
  
  uVar3 = DAT_08a32138;
  if ((DAT_08a32130 & 0x3000) != 0) {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    *(undefined1 *)(param_1 + 0x1e) = 1;
    *(undefined1 *)(param_1 + 0x33) = 1;
    FUN_089165dc(&DAT_089f22e0,1);
    return;
  }
  bVar4 = *(byte *)(param_1 + 0x1e);
  if (((DAT_08a32138 & 0x100040) != 0) || ((DAT_08a32138 & 0x40010) != 0)) {
    if (bVar4 == 4) {
      *(undefined1 *)(param_1 + 0x1e) = 5;
    }
    else {
      *(byte *)(param_1 + 0x1e) = bVar4 - 1;
    }
    FUN_089165dc(&DAT_089f22e0,3);
    bVar4 = *(byte *)(param_1 + 0x1e);
    *(byte *)(param_1 + 0x33) = bVar4;
  }
  uVar2 = DAT_089ac0fc;
  uVar1 = DAT_089ac0f8;
  if (bVar4 < 5) {
    if (3 < bVar4) {
      bVar4 = *(byte *)(param_1 + 0x28);
      if (((uVar3 & 0x80020) != 0) && (bVar4 < 5)) {
        *(byte *)(param_1 + 0x28) = bVar4 + 1;
        FUN_089165dc(&DAT_089f22e0,3);
        bVar4 = *(byte *)(param_1 + 0x28);
      }
      if (((uVar3 & 0x200080) != 0) && (bVar4 != 0)) {
        *(byte *)(param_1 + 0x28) = bVar4 - 1;
        FUN_089165dc(&DAT_089f22e0,3);
        bVar4 = *(byte *)(param_1 + 0x28);
      }
      uVar5 = FUN_0898bf8c(bVar4);
      uVar5 = FUN_089929a4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar1,uVar2);
      DAT_089f24e4 = FUN_08993078((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      FUN_089168a0(&DAT_089f22e0);
    }
  }
  else if (bVar4 < 6) {
    bVar4 = *(byte *)(param_1 + 0x29);
    if (((uVar3 & 0x80020) != 0) && (bVar4 < 5)) {
      *(byte *)(param_1 + 0x29) = bVar4 + 1;
      FUN_089165dc(&DAT_089f22e0,3);
      bVar4 = *(byte *)(param_1 + 0x29);
    }
    if (((uVar3 & 0x200080) != 0) && (bVar4 != 0)) {
      *(byte *)(param_1 + 0x29) = bVar4 - 1;
      FUN_089165dc(&DAT_089f22e0,3);
      bVar4 = *(byte *)(param_1 + 0x29);
    }
    uVar5 = FUN_0898bf8c(bVar4);
    uVar5 = FUN_089929a4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar1,uVar2);
    DAT_089f24ea = FUN_08993078((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    FUN_08916904(&DAT_089f22e0);
    FUN_08916944(&DAT_089f22e0);
  }
  return;
}

