// FUN_08835334 @ 08835334 (size 1432)

undefined4 FUN_08835334(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  bVar2 = FUN_08821524(&DAT_08a27828);
  *(undefined1 *)(param_1 + 0x28) = 1;
  iVar3 = (uint)*(byte *)(param_1 + 0xd) * 0xf;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  if ((bVar2 & (&DAT_089ae08d)[iVar3]) != 0) {
    bVar1 = *(byte *)(param_1 + 0x28);
    *(undefined1 *)(param_1 + (uint)bVar1 + 0x16) = 1;
    *(byte *)(param_1 + 0x28) = bVar1 + 1;
  }
  if ((bVar2 & (&DAT_089ae092)[iVar3]) == 0) {
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x28);
    *(undefined1 *)(param_1 + (uint)bVar1 + 0x16) = 2;
    *(byte *)(param_1 + 0x28) = bVar1 + 1;
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  uVar5 = 1;
  iVar7 = iVar3 + 1;
  do {
    if ((bVar2 & (&DAT_089ae088)[iVar7]) != 0) {
      bVar1 = *(byte *)(param_1 + 0x29);
      *(char *)(param_1 + (uint)bVar1 + 0x19) = (char)uVar5;
      *(byte *)(param_1 + 0x29) = bVar1 + 1;
    }
    uVar5 = uVar5 + 1 & 0xff;
    iVar7 = iVar3 + uVar5;
  } while (uVar5 < 5);
  uVar5 = 5;
  if ((bVar2 & (&DAT_089ae08d)[iVar3]) != 0) {
    iVar7 = iVar3 + 5;
    do {
      if ((bVar2 & (&DAT_089ae088)[iVar7]) != 0) {
        bVar1 = *(byte *)(param_1 + 0x2a);
        *(char *)(param_1 + (uint)bVar1 + 0x1e) = (char)uVar5;
        *(byte *)(param_1 + 0x2a) = bVar1 + 1;
      }
      uVar5 = uVar5 + 1 & 0xff;
      iVar7 = iVar3 + uVar5;
    } while (uVar5 < 10);
  }
  uVar5 = 10;
  if ((bVar2 & (&DAT_089ae092)[iVar3]) != 0) {
    iVar7 = iVar3 + 10;
    do {
      if ((bVar2 & (&DAT_089ae088)[iVar7]) != 0) {
        bVar1 = *(byte *)(param_1 + 0x2b);
        *(char *)(param_1 + (uint)bVar1 + 0x23) = (char)uVar5;
        *(byte *)(param_1 + 0x2b) = bVar1 + 1;
      }
      uVar5 = uVar5 + 1 & 0xff;
      iVar7 = iVar3 + uVar5;
    } while (uVar5 < 0xf);
  }
  if ((DAT_08a32138 & 0x200080) == 0) {
    if ((DAT_08a32138 & 0x80020) == 0) {
      if ((DAT_08a32138 & 0x40010) == 0) {
        if ((DAT_08a32138 & 0x100040) == 0) {
          if ((DAT_08a32130 & 0xc008) == 0) {
            if ((DAT_08a32130 & 0x3000) != 0) {
              FUN_089165dc(&DAT_089f22e0,1);
              *(undefined1 *)(param_1 + 9) = 0;
            }
          }
          else {
            uVar5 = FUN_08821524(&DAT_08a27828);
            iVar3 = 0;
            uVar6 = 0;
            uVar8 = 1;
            do {
              if ((uVar5 & uVar8) != 0) {
                iVar3 = iVar3 + 1;
              }
              uVar6 = uVar6 + 1;
              uVar8 = 1 << (uVar6 & 0x1f);
            } while (uVar6 < 8);
            if (*(char *)(param_1 + 0xd) == '\0') {
              iVar7 = param_1 + (uint)*(byte *)(param_1 + 0xe);
              bVar2 = (&DAT_089ae0c3)
                      [*(byte *)(param_1 + (uint)*(byte *)(iVar7 + 0x16) * 5 +
                                 (uint)*(byte *)(iVar7 + 0xf) + 0x19)];
              iVar7 = FUN_08821744(&DAT_08a27828,1);
              bVar1 = (&DAT_089ae0d2)[iVar7];
              iVar7 = FUN_08821744(&DAT_08a27828,2);
              uVar5 = (uint)bVar2 + (uint)bVar1 + (uint)(byte)(&DAT_089ae0e1)[iVar7] & 0xff;
            }
            else if (*(char *)(param_1 + 0xd) == '\x01') {
              iVar7 = FUN_08821744(&DAT_08a27828,0);
              iVar4 = param_1 + (uint)*(byte *)(param_1 + 0xe);
              bVar2 = (&DAT_089ae0c3)[iVar7];
              bVar1 = (&DAT_089ae0d2)
                      [*(byte *)(param_1 + (uint)*(byte *)(iVar4 + 0x16) * 5 +
                                 (uint)*(byte *)(iVar4 + 0xf) + 0x19)];
              iVar7 = FUN_08821744(&DAT_08a27828,2);
              uVar5 = (uint)bVar2 + (uint)bVar1 + (uint)(byte)(&DAT_089ae0e1)[iVar7] & 0xff;
            }
            else {
              iVar7 = FUN_08821744(&DAT_08a27828,0);
              bVar2 = (&DAT_089ae0c3)[iVar7];
              iVar7 = FUN_08821744(&DAT_08a27828,1);
              iVar4 = param_1 + (uint)*(byte *)(param_1 + 0xe);
              uVar5 = (uint)bVar2 + (uint)(byte)(&DAT_089ae0d2)[iVar7] +
                      (uint)(byte)(&DAT_089ae0e1)
                                  [*(byte *)(param_1 + (uint)*(byte *)(iVar4 + 0x16) * 5 +
                                             (uint)*(byte *)(iVar4 + 0xf) + 0x19)] & 0xff;
            }
            if ((iVar3 * 3 + 8U < uVar5) && ((DAT_08a323d0 & 2) == 0)) {
              FUN_089165dc(&DAT_089f22e0,1);
            }
            else {
              FUN_089165dc(&DAT_089f22e0,0);
              iVar3 = param_1 + (uint)*(byte *)(param_1 + 0xe);
              FUN_08821730(&DAT_08a27828,*(undefined1 *)(param_1 + 0xd),
                           *(undefined1 *)
                            (param_1 + (uint)*(byte *)(iVar3 + 0x16) * 5 +
                             (uint)*(byte *)(iVar3 + 0xf) + 0x19));
              *(undefined1 *)(param_1 + 9) = 0;
            }
          }
        }
        else {
          FUN_089165dc(&DAT_089f22e0,3);
          iVar3 = param_1 + (uint)*(byte *)(param_1 + 0xe);
          *(char *)(iVar3 + 0xf) = *(char *)(iVar3 + 0xf) + '\x01';
          if (*(byte *)(param_1 + (uint)*(byte *)(iVar3 + 0x16) + 0x29) <= *(byte *)(iVar3 + 0xf)) {
            *(undefined1 *)(iVar3 + 0xf) = 0;
          }
        }
      }
      else {
        FUN_089165dc(&DAT_089f22e0,3);
        iVar3 = param_1 + (uint)*(byte *)(param_1 + 0xe);
        *(char *)(iVar3 + 0xf) = *(char *)(iVar3 + 0xf) + -1;
        if ((*(byte *)(iVar3 + 0xf) & 0x80) != 0) {
          *(char *)(iVar3 + 0xf) = *(char *)(param_1 + (uint)*(byte *)(iVar3 + 0x16) + 0x29) + -1;
        }
      }
    }
    else {
      *(char *)(param_1 + 0xe) = *(char *)(param_1 + 0xe) + '\x01';
      if (*(byte *)(param_1 + 0xe) < *(byte *)(param_1 + 0x28)) {
        FUN_089165dc(&DAT_089f22e0,3);
      }
      else {
        *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0x28) - 1;
      }
    }
  }
  else {
    *(char *)(param_1 + 0xe) = *(char *)(param_1 + 0xe) + -1;
    if ((*(byte *)(param_1 + 0xe) & 0x80) == 0) {
      FUN_089165dc(&DAT_089f22e0,3);
    }
    else {
      *(undefined1 *)(param_1 + 0xe) = 0;
    }
  }
  return 0;
}

