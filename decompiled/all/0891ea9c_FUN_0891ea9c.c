// FUN_0891ea9c @ 0891ea9c (size 244)

void FUN_0891ea9c(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  
  puVar5 = (ushort *)(param_1 + 8);
  uVar2 = FUN_0891e050(puVar5);
  if ((*puVar5 & 1) == 0) {
    *(undefined1 *)(param_1 + 0xb) = 0x7f;
    uVar2 = uVar2 | 1;
  }
  piVar3 = (int *)FUN_0891d8bc();
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    while( true ) {
      if ((((iVar4 != 0) && (iVar4 != 7)) &&
          (iVar4 = FUN_0891e0c8(piVar3 + 4,puVar5,uVar2), iVar4 != 0)) &&
         (*(byte *)((int)piVar3 + 0x17) <= *(byte *)(param_1 + 0xb))) {
        piVar3[0xd] = 0;
        *(undefined2 *)(piVar3 + 0xe) = *(undefined2 *)(param_1 + 0x24);
        uVar1 = *(undefined2 *)(param_1 + 0x26);
        piVar3[0xf] = 0;
        *(undefined2 *)((int)piVar3 + 0x3a) = uVar1;
        *(undefined2 *)(piVar3 + 0x10) = *(undefined2 *)(param_1 + 0x28);
        *(undefined2 *)((int)piVar3 + 0x42) = *(undefined2 *)(param_1 + 0x2a);
      }
      piVar3 = (int *)FUN_0891d8f0();
      if (piVar3 == (int *)0x0) break;
      iVar4 = *piVar3;
    }
  }
  return;
}

