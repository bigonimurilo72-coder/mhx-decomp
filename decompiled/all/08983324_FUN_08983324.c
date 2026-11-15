// FUN_08983324 @ 08983324 (size 140)

undefined4 FUN_08983324(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0x80440005;
  if (param_1 < 8) {
    iVar1 = param_1 * 0x4c;
    if ((&DAT_089ec114)[param_1 * 0x13] == 0) {
      *(undefined4 *)(&DAT_089ec124 + iVar1) = 0;
      *(undefined4 *)(&DAT_089ec118 + iVar1) = 0;
      *(undefined4 *)(&DAT_089ec128 + iVar1) = 0;
      *(undefined4 *)(&DAT_089ec12c + iVar1) = 0;
      *(undefined4 *)(&DAT_089ec120 + iVar1) = 0;
    }
    else {
      uVar3 = (&DAT_089ec110)[param_1 * 0x13];
      *(undefined4 *)(&DAT_089ec384 + iVar1) = 0;
      *(undefined4 *)(&DAT_089ec374 + iVar1) = 0;
      *(undefined4 *)(&DAT_089ec378 + iVar1) = 0;
      (&DAT_089ec110)[param_1 * 0x13] = uVar3 | 0x120000;
      *(undefined4 *)(&DAT_089ec388 + iVar1) = 0;
      *(undefined4 *)(&DAT_089ec38c + iVar1) = 0;
      *(undefined4 *)(&DAT_089ec380 + iVar1) = 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}

