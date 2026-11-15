// FUN_089865e4 @ 089865e4 (size 384)

void FUN_089865e4(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = *(int *)(param_1 + 0xc);
  param_2 = param_2 & 0xffff;
joined_r0x08986608:
  do {
    while( true ) {
      while( true ) {
        if (param_2 == (param_3 & 0xffff)) {
          return;
        }
        puVar6 = (undefined4 *)(*(int *)(param_1 + 8) + param_2 * 0xc);
        bVar1 = *(byte *)(puVar6 + 2);
        puVar2 = (ushort *)0x0;
        if (((bVar1 & 2) == 0) || (**(int **)(iVar5 + (uint)*(ushort *)(puVar6 + 4) * 4) != 0))
        break;
        param_2 = (uint)*(ushort *)((int)puVar6 + 6);
      }
      if ((bVar1 & 8) == 0) {
        puVar4 = *(undefined4 **)(iVar5 + (uint)*(ushort *)(puVar6 + 1) * 4);
      }
      else {
        puVar2 = (ushort *)(*(int *)(param_1 + 0x10) + (uint)*(ushort *)(puVar6 + 1) * 0xc);
        puVar4 = *(undefined4 **)(iVar5 + (uint)*puVar2 * 4);
      }
      if ((bVar1 & 1) != 0) {
        puVar4 = (undefined4 *)*puVar4;
      }
      if ((bVar1 & 0x80) == 0) break;
      *puVar4 = 0;
LAB_0898673c:
      param_2 = (uint)*(ushort *)((int)puVar6 + 6);
    }
    if ((bVar1 & 4) == 0) {
      if ((bVar1 & 8) == 0) {
        uVar3 = 2;
        if ((bVar1 & 0x40) != 0) {
          uVar3 = 0;
        }
        (*(code *)*puVar6)(puVar4,uVar3);
        param_2 = (uint)*(ushort *)((int)puVar6 + 6);
      }
      else {
        FUN_08985afc(puVar4,*(undefined4 *)(puVar2 + 4),*(undefined4 *)(puVar2 + 2),(code *)*puVar6,
                     0,0);
        param_2 = (uint)*(ushort *)((int)puVar6 + 6);
      }
      goto joined_r0x08986608;
    }
    if (puVar4 == (undefined4 *)0x0) {
      param_2 = (uint)*(ushort *)((int)puVar6 + 6);
    }
    else {
      if ((bVar1 & 8) == 0) {
        (*(code *)*puVar6)(puVar4);
        goto LAB_0898673c;
      }
      (*(code *)*puVar6)(puVar4,*(undefined4 *)(puVar2 + 2));
      param_2 = (uint)*(ushort *)((int)puVar6 + 6);
    }
  } while( true );
}

