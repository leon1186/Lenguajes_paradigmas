% Definición de hechos
madre(matilde, tom).
madre(matilde, ana).
madre(matilde, jenny).
padre(alfonso, tom).
padre(alfonso, ana).
padre(alfonso, jenny).
esposo(alfonso, matilde).
esposa(matilde, alfonso).

% Definición de reglas
hijo(X,Y) :- madre(Y,X); padre(Y,X).
hermano(X,Y) :- madre(W,X), madre(W,Y),
                padre(Z,X), padre(Z,Y),
                X \= Y.

% Creación del método principal
main:-
        process,
        halt.

% Creación de un método llamado 'process'
process:-
        write('Hijos de Matilde: '),
        findall(X, hijo(X, matilde), HijosMatilde),
        write(HijosMatilde), nl,
        write('Hermanos: '),
        findall((X,Y), hermano(X,Y), Hermanos),
        write(Hermanos).
        
% Ejecución del método principal
:- main.