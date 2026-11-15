// FUN_08821d30 @ 08821d30 (size 644)

void FUN_08821d30(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_08922f74(&DAT_08a27310,2);
  uVar4 = (uint)DAT_08a2784c;
  uVar3 = (uint)DAT_08a27851;
  if (*(short *)(&DAT_089ab602 + uVar4 * 4 + uVar3 * 2) != -1) {
    iVar1 = FUN_08821754(&DAT_08a27828,uVar4);
    if (iVar1 == 1) {
      DAT_08a33740 = 0;
      DAT_08a33744 = 0;
      FUN_08923024(&DAT_08a27310,*(short *)(&DAT_089ab602 + uVar4 * 4 + uVar3 * 2),0,
                   *(undefined4 *)(&DAT_089ab63c + uVar4 * 8 + uVar3 * 4));
      FUN_089233ac(&DAT_08a27310);
      FUN_089226a4(&DAT_08a324a8,1);
      FUN_08820dc8(&DAT_08a27840,uVar4);
      FUN_08921d44(&DAT_08a32360);
      FUN_08817d64(&DAT_089f2a00);
      iVar2 = FUN_088052c8(0x140);
      iVar1 = 0;
      if (iVar2 != 0) {
        FUN_088074ac(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cee88;
        iVar1 = iVar2;
      }
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 8);
        DAT_089ef684 = 0x3f800000;
        while (DAT_089ef680 = DAT_089ef684, FUN_088181e8(&DAT_089f2a00),
              iVar2 == *(int *)(iVar1 + 8)) {
          FUN_08805d94(&DAT_08a27880);
          FUN_0881821c(&DAT_089f2a00);
          FUN_089226a4(&DAT_08a324a8,1);
        }
        FUN_08818250(&DAT_089f2a00);
      }
      goto LAB_08821f58;
    }
  }
  if (DAT_08a2784c != 0) {
    FUN_08921c68(&DAT_08a32360,0x1e,0,0,0,0xfffd);
    if ((uVar4 < 9) || (0xc < uVar4)) {
      DAT_08a33740 = 1;
    }
    else {
      DAT_08a33740 = 2;
    }
    DAT_08a33744 = 0;
  }
  FUN_08820dc8(&DAT_08a27840,uVar4);
LAB_08821f58:
  FUN_089233ac(&DAT_08a27310);
  DAT_08a33740 = 1;
  DAT_08a33744 = 0;
  FUN_0882073c(&DAT_08a27840,DAT_08a2784c,DAT_08a2784d);
  *param_1 = 3;
  return;
}

