// FUN_089659b0 @ 089659b0 (size 448)

void FUN_089659b0(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  uVar7 = 0;
  if (*(char *)(param_1 + 0x1f8) != '\0') {
    iVar8 = 0;
    do {
      iVar9 = *(int *)(param_1 + 0x1e0) + iVar8;
      uVar10 = *(uint *)(iVar9 + 0x554);
      if ((uVar10 & 8) != 0) {
        iVar3 = param_1 + (uVar10 & 1) * 0x40;
        puVar2 = (undefined4 *)
                 ((&PTR_DAT_089c9510)[(uVar10 & 2) >> 1] + (uint)*(byte *)(param_1 + 0x1fa) * 0x40);
        uVar5 = *(undefined4 *)(iVar3 + 0xd4);
        uVar6 = *(undefined4 *)(iVar3 + 0xd8);
        *puVar2 = *(undefined4 *)(iVar3 + 0xd0);
        uVar4 = *(undefined4 *)(iVar3 + 0xdc);
        puVar2[1] = uVar5;
        uVar5 = *(undefined4 *)(iVar3 + 0xe0);
        puVar2[2] = uVar6;
        uVar6 = *(undefined4 *)(iVar3 + 0xe4);
        puVar2[3] = uVar4;
        uVar4 = *(undefined4 *)(iVar3 + 0xe8);
        puVar2[4] = uVar5;
        uVar5 = *(undefined4 *)(iVar3 + 0xec);
        puVar2[5] = uVar6;
        uVar6 = *(undefined4 *)(iVar3 + 0xf0);
        puVar2[6] = uVar4;
        uVar4 = *(undefined4 *)(iVar3 + 0xf4);
        puVar2[7] = uVar5;
        uVar5 = *(undefined4 *)(iVar3 + 0xf8);
        puVar2[8] = uVar6;
        uVar6 = *(undefined4 *)(iVar3 + 0xfc);
        puVar2[9] = uVar4;
        uVar4 = *(undefined4 *)(iVar3 + 0x100);
        puVar2[10] = uVar5;
        uVar5 = *(undefined4 *)(iVar3 + 0x104);
        puVar2[0xb] = uVar6;
        uVar6 = *(undefined4 *)(iVar3 + 0x108);
        puVar2[0xc] = uVar4;
        uVar4 = *(undefined4 *)(iVar3 + 0x10c);
        puVar2[0xd] = uVar5;
        puVar2[0xe] = uVar6;
        puVar2[0xf] = uVar4;
        uVar10 = 0;
        iVar3 = 0;
        if (*(char *)(param_1 + 0x1f9) != '\0') {
          iVar11 = 0;
          do {
            if ((*(uint *)(*(int *)(iVar9 + 0x540) + iVar3 + 0xe0) & 1) == 0) {
              bVar1 = *(byte *)(param_1 + 0x1f9);
            }
            else {
              FUN_0896a038(param_1,*(int *)(param_1 + 0x1e4) + iVar11,
                           *(int *)(iVar9 + 0x540) + iVar3,
                           (&PTR_DAT_089c9510)[(*(uint *)(iVar9 + 0x554) & 2) >> 1]);
              bVar1 = *(byte *)(param_1 + 0x1f9);
            }
            uVar10 = uVar10 + 1;
            iVar3 = iVar3 + 0x100;
            iVar11 = iVar11 + 0x90;
          } while (uVar10 < bVar1);
        }
      }
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 0x590;
    } while (uVar7 < *(byte *)(param_1 + 0x1f8));
  }
  return;
}

