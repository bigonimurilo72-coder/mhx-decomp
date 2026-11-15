// FUN_08934948 @ 08934948 (size 224)

void FUN_08934948(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_08806918();
  iVar2 = (uint)*(byte *)(param_1 + 0x6b) * 0xc;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  uVar4 = *(undefined4 *)(&DAT_089bad9c + iVar2);
  uVar5 = *(undefined4 *)(&DAT_089bada0 + iVar2);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(&DAT_089bad98 + iVar2);
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  iVar3 = (uint)*(byte *)(param_1 + 0x6b) * 4;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(&DAT_089badc8 + iVar3);
  iVar2 = (uint)*(byte *)(param_1 + 0x6b) * 6;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(&DAT_089badd8 + iVar3);
  *(undefined2 *)(param_1 + 0x70) = *(undefined2 *)(&DAT_089bade8 + iVar2);
  *(undefined2 *)(param_1 + 0x72) = *(undefined2 *)(&DAT_089badea + iVar2);
  uVar1 = *(undefined2 *)(&DAT_089badec + iVar2);
  *(undefined4 *)(param_1 + 0x10) = 0x43700000;
  *(undefined2 *)(param_1 + 0x74) = uVar1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

