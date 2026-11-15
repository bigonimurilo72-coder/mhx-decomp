// FUN_08874660 @ 08874660 (size 436)

void FUN_08874660(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 1;
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined1 *)(param_1 + 0x31c) = 1;
    }
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    uVar4 = *(short *)(param_1 + 0x62) + 0x4000;
    iVar1 = FUN_088058ac(param_1);
    if (iVar1 == 0x4000) {
      if (uVar4 < 0x6000) {
        *(short *)(param_1 + 0x62) =
             (short)(int)((float)*(ushort *)(param_1 + 0x62) + DAT_089ef680 * 512.0);
      }
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
    }
    else {
      if (0x2000 < uVar4) {
        *(short *)(param_1 + 0x62) =
             (short)(int)((float)*(ushort *)(param_1 + 0x62) - DAT_089ef680 * 512.0);
      }
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
    }
    uVar2 = FUN_088058dc(param_1);
    FUN_08926514(0x3f2aaaab,uVar2,param_1 + 0x44);
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
    if (*(char *)(param_1 + 799) != '\0') {
      FUN_0880701c(param_1,8,0,0x10);
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 1) != 0) {
      FUN_08804544(param_1,0x10028);
    }
  }
  return;
}

