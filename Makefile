exec: main.o Fabrica.o OrderedDictionaryEntry.o ListNode.o String.o Integer.o ListIterator.o List.o IIterator.o OrderedKey.o OrderedDictionary.o ICollectible.o ICollection.o IDictionary.o IKey.o CTRL.o cliente.o comentario.o compra.o ICTRL.o producto.o promocion.o usuario.o vendedor.o
	g++ main.o Fabrica.o OrderedDictionaryEntry.o ListNode.o String.o Integer.o ListIterator.o List.o IIterator.o OrderedKey.o OrderedDictionary.o ICollectible.o ICollection.o IDictionary.o IKey.o CTRL.o cliente.o comentario.o compra.o ICTRL.o producto.o promocion.o usuario.o vendedor.o -o exec

main.o: main.cpp
	g++ -c main.cpp

Fabrica.o: Fabrica.cpp
	g++ -c Fabrica.cpp

OrderedDictionaryEntry.o: ICollection/collections/OrderedDictionaryEntry.cpp
	g++ -c ICollection/collections/OrderedDictionaryEntry.cpp

ListNode.o: ICollection/collections/ListNode.cpp
	g++ -c ICollection/collections/ListNode.cpp

ListIterator.o: ICollection/collections/ListIterator.cpp
	g++ -c ICollection/collections/ListIterator.cpp

List.o: ICollection/collections/List.cpp
	g++ -c ICollection/collections/List.cpp

IIterator.o: ICollection/interfaces/IIterator.cpp
	g++ -c ICollection/interfaces/IIterator.cpp

String.o: ICollection/String.cpp
	g++ -c ICollection/String.cpp

Integer.o: ICollection/Integer.cpp
	g++ -c ICollection/Integer.cpp

OrderedDictionary.o: ICollection/collections/OrderedDictionary.cpp
	g++ -c ICollection/collections/OrderedDictionary.cpp

OrderedKey.o: ICollection/interfaces/OrderedKey.cpp
	g++ -c ICollection/interfaces/OrderedKey.cpp

IKey.o: ICollection/interfaces/IKey.cpp
	g++ -c ICollection/interfaces/IKey.cpp

ICollectible.o: ICollection/interfaces/ICollectible.cpp
	g++ -c ICollection/interfaces/ICollectible.cpp

ICollection.o: ICollection/interfaces/ICollection.cpp
	g++ -c ICollection/interfaces/ICollection.cpp

IDictionary.o: ICollection/interfaces/IDictionary.cpp
	g++ -c ICollection/interfaces/IDictionary.cpp

CTRL.o: CTRL.cpp
	g++ -c CTRL.cpp

cliente.o: cliente.cpp
	g++ -c cliente.cpp

comentario.o: comentario.cpp
	g++ -c comentario.cpp

compra.o: compra.cpp
	g++ -c compra.cpp

ICTRL.o: ICTRL.cpp
	g++ -c ICTRL.cpp

producto.o: producto.cpp
	g++ -c producto.cpp

promocion.o: promocion.cpp
	g++ -c promocion.cpp

usuario.o: usuario.cpp
	g++ -c usuario.cpp

vendedor.o: vendedor.cpp
	g++ -c vendedor.cpp

clean:
	rm -f String.o Integer.o main.o Fabrica.o ICollection.o IIterator.o OrderedDictionary.o OrderedDictionaryEntry.o OrderedKey.o List.o ListIterator.o ListNode.o ICollectible.o IColection.o IDictionary.o IKey.o CTRL.o cliente.o comentario.o compra.o ICTRL.o producto.o promocion.o usuario.o vendedor.o exec

rebuild:
	make clean
	make