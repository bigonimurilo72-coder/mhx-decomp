// FUN_089635c4 @ 089635c4 (size 216)

void FUN_089635c4(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = *(ushort *)(param_1 + 0x68);
  iVar4 = *(int *)(param_1 + 0x78) + 0x10;
  uVar3 = 0;
  iVar2 = 0;
  do {
    iVar5 = *(int *)(*(int *)(iVar4 + 0x20) + 0x18);
    if (iVar5 != 0) {
      uVar6 = *(uint *)(iVar5 + -8);
      uVar7 = 0;
      if ((uVar6 != 0) && (iVar5 = 0, uVar6 != 0)) {
        do {
          uVar7 = uVar7 + 1;
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x7c) + iVar2 + 0x4c) + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (uVar7 < uVar6);
      }
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0xf0;
    iVar4 = iVar4 + 0x50;
  } while (uVar3 < uVar1);
  FUN_089633d8(param_1,0xffffffff);
  DAT_08a2b3d6 = DAT_08a2b3d6 ^ 1;
  FUN_089633d8(param_1,0xffffffff);
  DAT_08a2b3d6 = DAT_08a2b3d6 ^ 1;
  return;
}

