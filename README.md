# Abstrakcja-
Abstrakcja w programowaniu obiektowym to sposób upraszczania złożoności poprzez skupienie się na tym, co coś robi, zamiast jak dokładnie to robi.
Można to porównać do samochodu:
Użytkownik wie, że może nacisnąć gaz, skręcić kierownicą i zahamować.
Nie musi znać szczegółów działania silnika czy układu hamulcowego.
To właśnie jest abstrakcja — korzysta się z prostego interfejsu, a szczegóły są „ukryte pod maską”.
W programowaniu wygląda to podobnie:
Tworzy się klasy lub interfejsy, które definiują zachowanie (np. jedź(), zatrzymaj()),
ale nie pokazuje się od razu całej logiki ich działania.

Prosty przykład:

Istnieje klasa Zwierzę, która
określa, że każde zwierzę może wydajDźwięk(),
ale nie definiuje dokładnie, jak to robi.

Dopiero konkretne klasy:

Pies → szczeka,

Kot → miauczy.

Kod korzystający z klasy Zwierzę nie musi wiedzieć, jak dokładnie działa każdy przypadek — wystarczy, że wie, że dźwięk można wydać.

Po co się to stosuje?
- kod jest prostszy do zrozumienia,
- łatwiej go zmieniać i rozwijać,
- można operować na ogólnych zasadach zamiast na szczegółach.
