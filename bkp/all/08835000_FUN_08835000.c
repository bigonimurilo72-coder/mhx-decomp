// FUN_08835000 @ 08835000 (size 816)

undefined4 FUN_08835000(int param_1)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if ((DAT_08a32138 & 0x40010) == 0) {
    if ((DAT_08a32138 & 0x100040) == 0) {
      if ((DAT_08a32130 & 0xc000) == 0) {
        if ((DAT_08a32130 & 0x3000) != 0) {
          FUN_089165dc(&DAT_089f22e0,1);
          return 2;
        }
        if ((DAT_08a32130 & 8) != 0) {
          if (*(char *)(param_1 + 0xd) == '\x05') {
            FUN_089165dc(&DAT_089f22e0,0);
            return 1;
          }
          FUN_089165dc(&DAT_089f22e0,6);
          *(undefined1 *)(param_1 + 0xd) = 5;
        }
      }
      else if (*(byte *)(param_1 + 0xd) < 3) {
        *(undefined1 *)(param_1 + 9) = 1;
        FUN_089165dc(&DAT_089f22e0,0);
        FUN_088358cc(param_1);
        uVar2 = FUN_08821744(&DAT_08a27828,*(undefined1 *)(param_1 + 0xd));
        *(undefined1 *)(param_1 + 0xf) = 0;
        *(undefined1 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x11) = 0;
        *(char *)(param_1 + 0xe) = (char)((int)uVar2 / 5);
        uVar4 = (uint)*(byte *)(param_1 + 0xe);
        if (*(byte *)(param_1 + 0x28) <= uVar4) {
          *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0x28) - 1;
          uVar4 = (uint)*(byte *)(param_1 + 0xe);
        }
        iVar7 = param_1 + uVar4;
        uVar6 = 0;
        uVar8 = (uint)*(byte *)(param_1 + (uint)*(byte *)(iVar7 + 0x16) + 0x29);
        bVar1 = uVar8 != 0;
        if (bVar1) {
          param_1 = param_1 + uVar4 * 5;
          iVar5 = param_1;
          do {
            if (uVar2 == *(byte *)(iVar5 + 0x19)) break;
            uVar6 = uVar6 + 1;
            bVar1 = uVar6 < uVar8;
            iVar5 = param_1 + uVar6;
          } while (bVar1);
        }
        if (bVar1) {
          *(char *)(iVar7 + 0xf) = (char)uVar6;
        }
        else {
          *(undefined1 *)(iVar7 + 0xf) = 0;
        }
      }
      else if (*(byte *)(param_1 + 0xd) == 5) {
        FUN_089165dc(&DAT_089f22e0,0);
        return 1;
      }
    }
    else {
      FUN_089165dc(&DAT_089f22e0,3);
      *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + '\x01';
      bVar3 = *(byte *)(param_1 + 0xd);
      if (5 < bVar3) {
        *(undefined1 *)(param_1 + 0xd) = 0;
        bVar3 = *(byte *)(param_1 + 0xd);
      }
      if (bVar3 == 3) {
        uVar2 = FUN_08821524(&DAT_08a27828);
        if ((uVar2 & 0x80) == 0) {
          if ((uVar2 & 0x10) == 0) {
            *(undefined1 *)(param_1 + 0xd) = 5;
          }
          else {
            *(undefined1 *)(param_1 + 0xd) = 3;
          }
        }
      }
      else if (bVar3 == 4) {
        uVar2 = FUN_08821524(&DAT_08a27828);
        if ((uVar2 & 0x80) == 0) {
          *(undefined1 *)(param_1 + 0xd) = 5;
        }
        else if ((uVar2 & 0x10) == 0) {
          *(undefined1 *)(param_1 + 0xd) = 5;
        }
      }
    }
  }
  else {
    FUN_089165dc(&DAT_089f22e0,3);
    *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
    bVar3 = *(byte *)(param_1 + 0xd);
    if ((bVar3 & 0x80) != 0) {
      *(undefined1 *)(param_1 + 0xd) = 5;
      bVar3 = *(byte *)(param_1 + 0xd);
    }
    if (bVar3 == 4) {
      uVar2 = FUN_08821524(&DAT_08a27828);
      if ((uVar2 & 0x10) == 0) {
        if ((uVar2 & 0x80) == 0) {
          *(undefined1 *)(param_1 + 0xd) = 2;
        }
        else {
          *(undefined1 *)(param_1 + 0xd) = 3;
        }
      }
      else if ((uVar2 & 0x80) == 0) {
        *(undefined1 *)(param_1 + 0xd) = 3;
      }
    }
  }
  return 0;
}

